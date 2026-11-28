/*
 * XREFs of StrToInt64ExW @ 0x18006C760
 * Callers:
 *     StrToIntExW @ 0x18006C730 (StrToIntExW.c)
 *     StrToInt64ExA @ 0x18009FD70 (StrToInt64ExA.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall StrToInt64ExW(PCWSTR pszString, STIF_FLAGS dwFlags, LONGLONG *pllRet)
{
  PCWSTR v4; // r9
  int v5; // r11d
  _BOOL8 v6; // r10
  WCHAR v7; // dx
  LONGLONG v8; // rcx
  const WCHAR *v9; // r8
  unsigned __int16 *v11; // r9
  unsigned __int16 *v12; // rbx
  __int64 v13; // rdx

  v4 = pszString;
  if ( !pszString )
  {
    LODWORD(v6) = 0;
    return v6;
  }
  v5 = 0;
  LODWORD(v6) = 1;
  while ( (unsigned __int16)(*v4 - 9) <= 1u || *v4 == 32 )
    ++v4;
  if ( *v4 != 43 )
  {
    if ( *v4 != 45 )
      goto LABEL_7;
    v5 = 1;
  }
  ++v4;
LABEL_7:
  if ( (dwFlags & 1) != 0 && *v4 == 48 && ((v4[1] - 88) & 0xFFDF) == 0 )
  {
    v11 = (unsigned __int16 *)(v4 + 2);
    v5 = 0;
    v12 = v11;
    v8 = 0LL;
    while ( 1 )
    {
      v13 = *v11;
      if ( (unsigned int)*v11 - 48 > 9 )
      {
        if ( (unsigned int)v13 >= 0x61 )
          LOWORD(v13) = v13 - 32;
        if ( (unsigned int)(unsigned __int16)v13 - 65 > 5 )
        {
          v6 = v11 != v12;
          goto LABEL_11;
        }
        v8 = (unsigned __int16)v13 - 55 + 16 * v8;
      }
      else
      {
        v8 = v13 + 16 * (v8 - 3);
      }
      ++v11;
    }
  }
  v7 = *v4;
  v8 = 0LL;
  v9 = v4;
  if ( (unsigned int)*v4 - 48 > 9 )
    goto LABEL_30;
  do
  {
    ++v4;
    v8 = v7 + 2 * (5 * v8 - 24);
    v7 = *v4;
  }
  while ( (unsigned int)*v4 - 48 <= 9 );
  if ( v4 == v9 )
LABEL_30:
    LODWORD(v6) = 0;
LABEL_11:
  if ( pllRet )
  {
    if ( v5 )
      v8 = -v8;
    *pllRet = v8;
  }
  return v6;
}
