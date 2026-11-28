/*
 * XREFs of sub_1800E3FDC @ 0x1800E3FDC
 * Callers:
 *     sub_18004C840 @ 0x18004C840 (sub_18004C840.c)
 *     sub_1800E42E8 @ 0x1800E42E8 (sub_1800E42E8.c)
 * Callees:
 *     sub_18012D1D4 @ 0x18012D1D4 (sub_18012D1D4.c)
 */

__int64 __fastcall sub_1800E3FDC(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r8
  __int64 result; // rax

  v2 = (_DWORD *)sub_18012D1D4(a2);
  result = 0LL;
  if ( !v2 || *v2 != 3 )
    return 2147942487LL;
  return result;
}
