/*
 * XREFs of sub_180423C6C @ 0x180423C6C
 * Callers:
 *     sub_180422B34 @ 0x180422B34 (sub_180422B34.c)
 *     sub_180424970 @ 0x180424970 (sub_180424970.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 */

__int64 __fastcall sub_180423C6C(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  _DWORD *v4; // r10
  __int64 result; // rax
  _DWORD *v6; // r10
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9

  if ( sub_180095C50(a2, &stru_1805EED80) )
    goto LABEL_4;
  result = sub_180096AA0(v3 + 8, v4, v2);
  if ( (int)result >= 0 )
    return result;
  if ( sub_180095C50(v6, &dword_1805EF1E0) )
  {
LABEL_4:
    *v2 = v3;
    return 0LL;
  }
  if ( sub_180095C50(v7, &xmmword_18061F350) )
  {
    *v8 = v9 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
