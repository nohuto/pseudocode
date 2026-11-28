/*
 * XREFs of sub_1804A7A10 @ 0x1804A7A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804A7958 @ 0x1804A7958 (sub_1804A7958.c)
 */

void *__fastcall sub_1804A7A10(void *a1, char a2)
{
  sub_1804A7958((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
