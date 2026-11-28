/*
 * XREFs of sub_180095D90 @ 0x180095D90
 * Callers:
 *     sub_180095740 @ 0x180095740 (sub_180095740.c)
 *     sub_1800E4C30 @ 0x1800E4C30 (sub_1800E4C30.c)
 *     sub_1802CC538 @ 0x1802CC538 (sub_1802CC538.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180095D90(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  _DWORD *v7; // rcx
  __int64 v8; // r8
  _DWORD *v9; // r9
  __int64 v10; // r11
  __int64 result; // rax
  _DWORD *v12; // rcx
  unsigned int v13; // r8d
  __int64 v14; // r10
  _DWORD *v15; // rcx
  _DWORD *v16; // rcx
  unsigned int v17; // r8d
  __int64 v18; // r10

  if ( sub_180095C50(a2, dword_1805EEC00) )
  {
    *v5 = v6;
    return 0;
  }
  if ( sub_180095C50(v4, dword_1805EEBF0) )
  {
    *a3 = v8;
    result = 0LL;
  }
  else if ( sub_180095C50(v7, dword_1805EEC10) )
  {
    *a3 = v10;
    result = 0LL;
  }
  else if ( *v9 == -603274198 && v9[1] == 1215697950 && v9[2] == 1216496540 && v9[3] == -536001495 )
  {
    *a3 = v10 + 8;
    result = 0LL;
  }
  else
  {
    result = 2147500034LL;
  }
  if ( (int)result < 0 )
  {
    if ( sub_180095C50(v9, dword_1805EEC50)
      || sub_180095C50(v12, dword_1805EEC40)
      || sub_180095C50(v15, dword_1805EEC30) )
    {
      *a3 = v14;
    }
    else
    {
      if ( sub_180095C50(v16, dword_1805EEC20) )
      {
        *a3 = v18 + 8;
        return v17;
      }
      return (unsigned int)-2147467262;
    }
    return v13;
  }
  return result;
}
