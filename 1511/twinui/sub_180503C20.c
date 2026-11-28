/*
 * XREFs of sub_180503C20 @ 0x180503C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004ACEC @ 0x18004ACEC (sub_18004ACEC.c)
 */

void *__fastcall sub_180503C20(void *a1, char a2)
{
  sub_18004ACEC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
