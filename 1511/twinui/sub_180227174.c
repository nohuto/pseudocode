/*
 * XREFs of sub_180227174 @ 0x180227174
 * Callers:
 *     sub_18022577C @ 0x18022577C (sub_18022577C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     sub_180227024 @ 0x180227024 (sub_180227024.c)
 */

__int64 __fastcall sub_180227174(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _QWORD *v5; // r8
  __int64 v6; // r9
  _DWORD *v7; // r10
  __int64 result; // rax
  _DWORD *v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // r8
  _QWORD *v12; // r8
  __int64 v13; // r9
  _DWORD *v14; // r10

  if ( sub_180095C50(a2, &stru_18061F480) )
  {
    *v3 = v4;
    return 0LL;
  }
  if ( sub_180095C50(v2, &xmmword_18061FC40) )
  {
    *v5 = v6;
    result = 0LL;
  }
  else
  {
    result = sub_180117F00(v6 + 8, v7, v5);
    if ( (int)result >= 0 )
      return result;
    result = sub_180096AA0(v10 + 32, v9, v11);
  }
  if ( (int)result < 0 )
  {
    if ( sub_180095C50(v7, &dword_1805EF1E0) )
    {
      *v12 = v13;
      return 0LL;
    }
    return sub_180227024(v13 + 8, v14);
  }
  return result;
}
