/*
 * XREFs of sub_1804D4B4C @ 0x1804D4B4C
 * Callers:
 *     sub_1804D3D30 @ 0x1804D3D30 (sub_1804D3D30.c)
 *     sub_1804D4D30 @ 0x1804D4D30 (sub_1804D4D30.c)
 * Callees:
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 */

__int64 (**__fastcall sub_1804D4B4C(_QWORD *a1))(void)
{
  __int64 (**result)(void); // rax

  *a1 = off_180699D10;
  sub_1802D5CA4(a1[3]);
  result = off_18061E888;
  *a1 = off_18061E888;
  return result;
}
