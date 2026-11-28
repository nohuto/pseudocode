/*
 * XREFs of sub_180268460 @ 0x180268460
 * Callers:
 *     sub_180265EC0 @ 0x180265EC0 (sub_180265EC0.c)
 *     sub_18026A370 @ 0x18026A370 (sub_18026A370.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180268460(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  _DWORD *v4; // r9
  __int64 v5; // r10
  __int64 result; // rax
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r10
  _DWORD *v10; // rcx
  _QWORD *v11; // r8
  __int64 v12; // r11
  __int64 v13; // r11

  if ( sub_180095C50(a2, &xmmword_1806AAA00) )
  {
    *v3 = v5;
  }
  else
  {
    if ( sub_180095C50(v2, &xmmword_1806B0A38) )
    {
      *v8 = v9 + 8;
      result = 0LL;
    }
    else
    {
      result = 2147500034LL;
    }
    if ( (int)result >= 0 )
      return result;
    if ( sub_180095C50(v7, &xmmword_1806AFCA0) )
    {
      *v11 = v12;
      return 0LL;
    }
    if ( !sub_180095C50(v10, dword_1806AFFC0) )
    {
      result = 2147500034LL;
      goto LABEL_13;
    }
    *v3 = v13 + 8;
  }
  result = 0LL;
LABEL_13:
  if ( (int)result >= 0 )
    return result;
  if ( *v4 == 56 && !v4[1] && v4[2] == 192 && v4[3] == 1174405120 )
  {
    *v3 = v5 + 112;
    return 0LL;
  }
  return 2147500034LL;
}
