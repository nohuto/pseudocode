/*
 * XREFs of sub_1804FF8A0 @ 0x1804FF8A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804FEFA0 @ 0x1804FEFA0 (sub_1804FEFA0.c)
 */

void *__fastcall sub_1804FF8A0(void *a1, char a2)
{
  sub_1804FEFA0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
