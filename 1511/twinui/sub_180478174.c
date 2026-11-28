/*
 * XREFs of sub_180478174 @ 0x180478174
 * Callers:
 *     sub_180477FC4 @ 0x180477FC4 (sub_180477FC4.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18047803C @ 0x18047803C (sub_18047803C.c)
 *     sub_1804781FC @ 0x1804781FC (sub_1804781FC.c)
 */

__int64 __fastcall sub_180478174(__int64 a1, _DWORD *a2)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 result; // rax
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9

  if ( sub_180095C50(a2, &stru_1805EF450) )
  {
    *v5 = a1;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v4, &stru_1806B7568) || sub_180095C50(v7, dword_1806CC650) )
    {
      *v8 = v9;
      result = 0LL;
    }
    else
    {
      result = sub_1804781FC(v9 + 8, a2);
    }
    if ( (int)result < 0 )
      return sub_18047803C(a1 + 72, a2);
  }
  return result;
}
