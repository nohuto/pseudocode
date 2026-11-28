/*
 * XREFs of sub_18026EB5C @ 0x18026EB5C
 * Callers:
 *     sub_180270AC0 @ 0x180270AC0 (sub_180270AC0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_18026EB5C(__int64 a1, _DWORD *a2)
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
  __int64 v11; // r9
  unsigned int v12; // r11d

  if ( sub_180095C50(a2, &xmmword_1806AAA00) )
    goto LABEL_7;
  if ( sub_180095C50(v2, &xmmword_1806B0A38) )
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
    if ( sub_180095C50(v5, &dword_1805EF1E0) )
    {
LABEL_7:
      *v3 = v4;
      return 0LL;
    }
    if ( sub_180095C50(v9, &xmmword_180620DC0) )
    {
      *v10 = v11 + 8;
      return 0LL;
    }
    return v12;
  }
  return result;
}
