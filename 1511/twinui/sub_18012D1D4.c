/*
 * XREFs of sub_18012D1D4 @ 0x18012D1D4
 * Callers:
 *     sub_1800E3FDC @ 0x1800E3FDC (sub_1800E3FDC.c)
 *     sub_1801DE814 @ 0x1801DE814 (sub_1801DE814.c)
 *     sub_1802CDB00 @ 0x1802CDB00 (sub_1802CDB00.c)
 * Callees:
 *     sub_18012D274 @ 0x18012D274 (sub_18012D274.c)
 */

__int64 __fastcall sub_18012D1D4(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = sub_18012D274(a1);
  result = 0LL;
  if ( v1 )
    return v1 + 14;
  return result;
}
