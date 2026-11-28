function welcome() {
    alert("Welcome to my website!");
}

function changeColor() {
    document.body.style.backgroundColor = "lightblue";
}

function showName() {
    document.getElementById("name").innerHTML = "My name is . Your Full Name";
}

document.getElementById("date").innerHTML = new Date().toDateString();