/*
 * XREFs of sub_180304F88 @ 0x180304F88
 * Callers:
 *     sub_180305320 @ 0x180305320 (sub_180305320.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180305138 @ 0x180305138 (sub_180305138.c)
 *     sub_1803051AC @ 0x1803051AC (sub_1803051AC.c)
 */

__int64 __fastcall sub_180304F88(__int64 a1, _DWORD *a2)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 result; // rax
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  _DWORD *v10; // rcx
  _QWORD *v11; // r8
  __int64 v12; // r9
  _DWORD *v13; // rcx

  if ( sub_180095C50(a2, dword_18060E418) )
  {
    *v5 = a1;
    return 0LL;
  }
  if ( sub_180095C50(v4, dword_1806B7E38) || sub_180095C50(v7, dword_1806B74F8) )
  {
    *v8 = v9;
    result = 0LL;
  }
  else
  {
    result = sub_180305138(v9 + 8, a2);
  }
  if ( (int)result < 0 )
  {
    if ( sub_180095C50(a2, dword_1806B6638)
      || sub_180095C50(v10, dword_1806B7E48)
      || sub_180095C50(v13, dword_1806B7E18) )
    {
      *v11 = v12;
      return 0LL;
    }
    return sub_1803051AC(v12 + 8, a2);
  }
  return result;
}
