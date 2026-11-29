import random
import matplotlib.pyplot as plt

# Generate random points
x1 = random.randint(0, 500)
y1 = random.randint(0, 500)

x2 = random.randint(0, 500)
y2 = random.randint(0, 500)

# Draw the line segment
plt.plot([x1, x2], [y1, y2], marker='o')

# Display points
plt.text(x1, y1, f"P1({x1},{y1})")
plt.text(x2, y2, f"P2({x2},{y2})")

# Set coordinate limits
plt.xlim(0, 500)
plt.ylim(0, 500)

plt.title("Random Line Segment")
plt.xlabel("X-axis")
plt.ylabel("Y-axis")

plt.grid(True)
plt.show()