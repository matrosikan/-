Представление массива данных на Java
public class Main {
    public static void main(String[] args) {
        // Создаем массив строк длиной 5 элементов
        String[] fruits = {"яблоко", "банан", "груша", "виноград", "персик"};
        
        System.out.println("Массив фруктов:");
        
        // Проходим по всему массиву и выводим каждый элемент
        for (String fruit : fruits) {
            System.out.println(fruit);
        }
    }
}