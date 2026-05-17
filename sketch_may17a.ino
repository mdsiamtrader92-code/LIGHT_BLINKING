// LED পিনগুলো ডিফাইন করা হলো
const int led1 = 11;
const int led2 = 12;
const int led3 = 13;

void setup() {
  // পিনগুলোকে আউটপুট হিসেবে সেট করা হলো
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
}

void loop() {
  // ৩টি লাইট একসাথে জ্বলবে
  digitalWrite(led1, HIGH);
  digitalWrite(led2, HIGH);
  digitalWrite(led3, HIGH);
  delay(1000); // ১ সেকেন্ড (১০০০ মিলিসেকেন্ড) জ্বলন্ত থাকবে

  // ৩টি লাইট একসাথে নিভে যাবে
  digitalWrite(led1, LOW);
  digitalWrite(led2, LOW);
  digitalWrite(led3, LOW);
  delay(1000); // ১ সেকেন্ড নিভন্ত থাকবে
}
