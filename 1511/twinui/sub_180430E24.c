/*
 * XREFs of sub_180430E24 @ 0x180430E24
 * Callers:
 *     sub_18042C188 @ 0x18042C188 (sub_18042C188.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180430B9C @ 0x180430B9C (sub_180430B9C.c)
 */

__int64 __fastcall sub_180430E24(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 result; // rax
  _DWORD *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r10
  _DWORD *v12; // r11

  if ( sub_180095C50(a2, &xmmword_18061F330) )
  {
    *v3 = v4;
    return 0LL;
  }
  if ( sub_180095C50(v2, dword_1806C9ED0) )
  {
    *v6 = v7 + 8;
    result = 0LL;
  }
  else
  {
    result = 2147500034LL;
  }
  if ( (int)result < 0 )
  {
    if ( sub_180095C50(v5, &dword_1805EF1E0) || sub_180095C50(v9, &xmmword_180623118) )
    {
      *v10 = v11;
      return 0LL;
    }
    return sub_180430B9C(v11 + 8, v12);
  }
  return result;
}
