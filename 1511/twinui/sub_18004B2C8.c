/*
 * XREFs of sub_18004B2C8 @ 0x18004B2C8
 * Callers:
 *     sub_1800523F0 @ 0x1800523F0 (sub_1800523F0.c)
 * Callees:
 *     sub_180053944 @ 0x180053944 (sub_180053944.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 */

__int64 __fastcall sub_18004B2C8(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  sub_1800B7AE8(a1 + 8, a2 + 1);
  sub_180053944(a1 + 16, a2 + 2);
  result = a1;
  *(_BYTE *)(a1 + 32) = 1;
  return result;
}
