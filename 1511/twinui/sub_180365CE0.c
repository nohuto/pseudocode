/*
 * XREFs of sub_180365CE0 @ 0x180365CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180365C28 @ 0x180365C28 (sub_180365C28.c)
 */

void *__fastcall sub_180365CE0(void *a1, char a2)
{
  sub_180365C28((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
