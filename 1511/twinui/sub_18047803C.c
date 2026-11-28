/*
 * XREFs of sub_18047803C @ 0x18047803C
 * Callers:
 *     sub_180478174 @ 0x180478174 (sub_180478174.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180478270 @ 0x180478270 (sub_180478270.c)
 *     sub_1804782E4 @ 0x1804782E4 (sub_1804782E4.c)
 */

__int64 __fastcall sub_18047803C(__int64 a1, _DWORD *a2)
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

  if ( sub_180095C50(a2, dword_1806B49D8) )
  {
    *v5 = a1;
    return 0LL;
  }
  if ( sub_180095C50(v4, dword_1806CC018) || sub_180095C50(v7, dword_1806CBFD8) )
  {
    *v8 = v9;
    result = 0LL;
  }
  else
  {
    result = sub_180478270(v9 + 8, a2);
  }
  if ( (int)result < 0 )
  {
    if ( sub_180095C50(a2, dword_1806CC630)
      || sub_180095C50(v10, dword_1806CC640)
      || sub_180095C50(v13, dword_1806CC670) )
    {
      *v11 = v12;
      return 0LL;
    }
    return sub_1804782E4(v12 + 8, a2);
  }
  return result;
}
