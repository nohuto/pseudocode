/*
 * XREFs of sub_180262400 @ 0x180262400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180262008 @ 0x180262008 (sub_180262008.c)
 */

void *__fastcall sub_180262400(void *a1, char a2)
{
  sub_180262008((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
