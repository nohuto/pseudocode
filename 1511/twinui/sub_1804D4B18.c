/*
 * XREFs of sub_1804D4B18 @ 0x1804D4B18
 * Callers:
 *     sub_1804D3BE0 @ 0x1804D3BE0 (sub_1804D3BE0.c)
 *     sub_1804D4CF0 @ 0x1804D4CF0 (sub_1804D4CF0.c)
 * Callees:
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 */

__int64 (**__fastcall sub_1804D4B18(_QWORD *a1))(void)
{
  __int64 (**result)(void); // rax

  *a1 = off_180699D30;
  sub_1802D5CA4(a1[5]);
  result = off_18061E888;
  *a1 = off_18061E888;
  return result;
}
