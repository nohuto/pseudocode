/*
 * XREFs of sub_180217714 @ 0x180217714
 * Callers:
 *     sub_180216BA4 @ 0x180216BA4 (sub_180216BA4.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180095E90 @ 0x180095E90 (sub_180095E90.c)
 */

__int64 __fastcall sub_180217714(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  _DWORD *v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r9

  result = sub_180095E90(a1, a2);
  if ( (int)result < 0 )
  {
    if ( sub_180095C50(a2, &dword_1805EF1E0) )
    {
      *a3 = v7;
      return 0LL;
    }
    if ( sub_180095C50(v6, &xmmword_1806A8F68) )
    {
      *a3 = v8 + 8;
      return 0LL;
    }
    return 2147500034LL;
  }
  return result;
}
