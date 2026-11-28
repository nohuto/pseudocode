/*
 * XREFs of sub_1804D4B80 @ 0x1804D4B80
 * Callers:
 *     sub_1804D3E5C @ 0x1804D3E5C (sub_1804D3E5C.c)
 *     sub_1804D4D70 @ 0x1804D4D70 (sub_1804D4D70.c)
 * Callees:
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 */

__int64 (**__fastcall sub_1804D4B80(_QWORD *a1))(void)
{
  __int64 (**result)(void); // rax

  *a1 = off_180699D20;
  sub_1802D5CA4(a1[3]);
  result = off_18061E888;
  *a1 = off_18061E888;
  return result;
}
