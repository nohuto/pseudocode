/*
 * XREFs of sub_1804781FC @ 0x1804781FC
 * Callers:
 *     sub_180478174 @ 0x180478174 (sub_180478174.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1804783C4 @ 0x1804783C4 (sub_1804783C4.c)
 */

__int64 __fastcall sub_1804781FC(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r11
  __int64 v10; // r10

  if ( sub_180095C50(a2, dword_1806B49B8) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &stru_180623158) || sub_180095C50(v6, dword_1806CC680) )
      *v7 = v9;
    else
      return (unsigned int)sub_1804783C4(v9 + 8, v10);
    return v8;
  }
}
