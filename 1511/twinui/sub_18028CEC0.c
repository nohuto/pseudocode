/*
 * XREFs of sub_18028CEC0 @ 0x18028CEC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18028CB50 @ 0x18028CB50 (sub_18028CB50.c)
 */

void *__fastcall sub_18028CEC0(void *a1, char a2)
{
  sub_18028CB50((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
