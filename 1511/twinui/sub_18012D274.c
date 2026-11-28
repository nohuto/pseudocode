/*
 * XREFs of sub_18012D274 @ 0x18012D274
 * Callers:
 *     sub_1800E4394 @ 0x1800E4394 (sub_1800E4394.c)
 *     sub_18012D1D4 @ 0x18012D1D4 (sub_18012D1D4.c)
 *     sub_18012D1F8 @ 0x18012D1F8 (sub_18012D1F8.c)
 *     sub_1802CD080 @ 0x1802CD080 (sub_1802CD080.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall sub_18012D274(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x16u && *(_DWORD *)(a1 + 3) == 1397772353 && *a1 >= (unsigned __int64)a1[5] + 22 )
    return a1;
  else
    return 0LL;
}
