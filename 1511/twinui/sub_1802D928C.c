/*
 * XREFs of sub_1802D928C @ 0x1802D928C
 * Callers:
 *     sub_1802DAB40 @ 0x1802DAB40 (sub_1802DAB40.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_1802D935C @ 0x1802D935C (sub_1802D935C.c)
 */

__int64 __fastcall sub_1802D928C(__int64 a1, _DWORD *a2)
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

  if ( sub_180095C50(a2, dword_180621908) )
  {
    *v5 = a1;
    return 0LL;
  }
  if ( sub_180095C50(v4, dword_1806B6638) || sub_180095C50(v7, &stru_1805F6C18) )
  {
    *v8 = v9;
    result = 0LL;
  }
  else
  {
    result = sub_1802D935C(v9 + 8, a2);
  }
  if ( (int)result < 0 )
  {
    if ( sub_180095C50(a2, dword_1806B7250)
      || sub_180095C50(v10, dword_1806B4A48)
      || sub_180095C50(v13, dword_1806A9FB8) )
    {
      *v11 = v12;
      return 0LL;
    }
    return sub_180117F00(v12 + 8, a2, v11);
  }
  return result;
}
