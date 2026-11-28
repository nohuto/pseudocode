/*
 * XREFs of sub_18058B1D8 @ 0x18058B1D8
 * Callers:
 *     sub_180587630 @ 0x180587630 (sub_180587630.c)
 *     sub_180587C5C @ 0x180587C5C (sub_180587C5C.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_18058B224 @ 0x18058B224 (sub_18058B224.c)
 */

__int64 __fastcall sub_18058B1D8(const WCHAR *a1, wchar_t *a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+48h] [rbp+20h]

  *a2 = 0;
  result = sub_18058B224(a1);
  if ( (int)result >= 0 )
    return sub_18005C208(a2, 260LL, L"%I64d", v4);
  return result;
}
