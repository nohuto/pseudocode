/*
 * XREFs of sub_18051B000 @ 0x18051B000
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_0 @ 0x1800D1A68 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_0.c)
 *     sub_18027E204 @ 0x18027E204 (sub_18027E204.c)
 */

_QWORD *__fastcall sub_18051B000(_QWORD *a1, char a2)
{
  _DeleteExceptionPtr((struct __ExceptionPtr *const)(a1 + 2));
  sub_18027E204(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
