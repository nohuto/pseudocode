/*
 * XREFs of sub_18004AD30 @ 0x18004AD30
 * Callers:
 *     sub_1800523F0 @ 0x1800523F0 (sub_1800523F0.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 */

__int64 __fastcall sub_18004AD30(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  sub_1800B7AE8(a1 + 8, a2 + 1);
  result = a1;
  *(_BYTE *)(a1 + 16) = 1;
  return result;
}
