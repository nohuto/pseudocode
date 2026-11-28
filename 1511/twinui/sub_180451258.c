/*
 * XREFs of sub_180451258 @ 0x180451258
 * Callers:
 *     sub_180451AC4 @ 0x180451AC4 (sub_180451AC4.c)
 *     sub_18047728C @ 0x18047728C (sub_18047728C.c)
 *     sub_18047A16C @ 0x18047A16C (sub_18047A16C.c)
 * Callees:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 */

_DWORD *__fastcall sub_180451258(_DWORD *a1, unsigned int a2, int a3)
{
  *a1 = -2147024875;
  a1[1] = a2;
  a1[2] = a3;
  if ( (a3 & 1) == 0 )
    *a1 = sub_180058198(&stru_18075D910, a2);
  return a1;
}
