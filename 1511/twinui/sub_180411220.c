/*
 * XREFs of sub_180411220 @ 0x180411220
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040ED64 @ 0x18040ED64 (sub_18040ED64.c)
 */

void *__fastcall sub_180411220(void *a1, char a2)
{
  sub_18040ED64((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
