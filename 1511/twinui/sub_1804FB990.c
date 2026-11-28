/*
 * XREFs of sub_1804FB990 @ 0x1804FB990
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804FB958 @ 0x1804FB958 (sub_1804FB958.c)
 */

void *__fastcall sub_1804FB990(void *a1, char a2)
{
  sub_1804FB958((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
