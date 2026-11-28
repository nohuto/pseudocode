/*
 * XREFs of sub_180245230 @ 0x180245230
 * Callers:
 *     sub_18023FEE0 @ 0x18023FEE0 (sub_18023FEE0.c)
 *     sub_1802440F0 @ 0x1802440F0 (sub_1802440F0.c)
 * Callees:
 *     sub_180245CB0 @ 0x180245CB0 (sub_180245CB0.c)
 *     sub_180249BC0 @ 0x180249BC0 (sub_180249BC0.c)
 */

__int64 __fastcall sub_180245230(__int64 a1)
{
  __int64 result; // rax

  result = sub_180245CB0(a1 - 104);
  if ( (int)result >= 0 )
    return sub_180249BC0(*(_QWORD *)(a1 + 376));
  return result;
}
