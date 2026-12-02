#include <stdio.h>
#include "boveda.h"

void mostrar_error_operacion(const int codigo) {
	if (codigo == ERR_NULL_POINTER) {
		printf("Error: puntero nulo detectado.\n");
	} else if (codigo == ERR_INVALID_RANGE) {
		printf("Error: saldo insuficiente o historial completo.\n");
	} else if (codigo == ERR_INVALID_AMOUNT) {
		printf("Error: el monto debe ser mayor a cero.\n");
	} else if (codigo == ERR_NO_MEMORY) {
		printf("Error: sin memoria disponible.\n");
	} else {
		printf("Error inesperado");
	}
}
