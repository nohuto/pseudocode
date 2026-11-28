/*
 * XREFs of sub_180268394 @ 0x180268394
 * Callers:
 *     sub_180265F60 @ 0x180265F60 (sub_180265F60.c)
 *     sub_18026A2C0 @ 0x18026A2C0 (sub_18026A2C0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180268394(__int64 a1, _DWORD *a2)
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
  _QWORD *v13; // r8
  __int64 v14; // r11
  _DWORD *v15; // rcx
  _QWORD *v16; // r8
  __int64 v17; // r10
  _QWORD *v18; // r8
  __int64 v19; // r10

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
    *v13 = v14 + 8;
  }
  result = 0LL;
LABEL_13:
  if ( (int)result >= 0 )
    return result;
  if ( sub_180095C50(v4, &dword_1805EF1E0) )
  {
    *v16 = v17;
    return 0LL;
  }
  if ( sub_180095C50(v15, &xmmword_1806AFCB0) )
  {
    *v18 = v19 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
