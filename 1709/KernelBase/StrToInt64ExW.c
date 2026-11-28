/*
 * XREFs of StrToInt64ExW @ 0x180079820
 * Callers:
 *     StrToIntExW @ 0x1800797F0 (StrToIntExW.c)
 *     StrToInt64ExA @ 0x1800B3370 (StrToInt64ExA.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall StrToInt64ExW(PCWSTR pszString, STIF_FLAGS dwFlags, LONGLONG *pllRet)
{
  PCWSTR v4; // r9
  int v5; // r11d
  _BOOL8 v6; // r10
  WCHAR v7; // cx
  unsigned __int16 *v8; // r9
  unsigned __int16 *v9; // rbx
  LONGLONG v10; // rcx
  __int64 v11; // rdx
  WCHAR v13; // dx
  const WCHAR *v14; // r8

  v4 = pszString;
  if ( pszString )
  {
    v5 = 0;
    LODWORD(v6) = 1;
    while ( 1 )
    {
      v7 = *v4;
      if ( (unsigned __int16)(*v4 - 9) > 1u && v7 != 32 )
        break;
      ++v4;
    }
    if ( ((v7 - 43) & 0xFFFD) == 0 )
    {
      ++v4;
      LOBYTE(v5) = v7 != 43;
    }
    if ( (dwFlags & 1) != 0 && *v4 == 48 && ((v4[1] - 88) & 0xFFDF) == 0 )
    {
      v8 = (unsigned __int16 *)(v4 + 2);
      v5 = 0;
      v9 = v8;
      v10 = 0LL;
      while ( 1 )
      {
        v11 = *v8;
        if ( (unsigned int)*v8 - 48 > 9 )
        {
          if ( (unsigned int)v11 >= 0x61 )
            LOWORD(v11) = v11 - 32;
          if ( (unsigned int)(unsigned __int16)v11 - 65 > 5 )
          {
            v6 = v8 != v9;
            goto LABEL_18;
          }
          v10 = (unsigned __int16)v11 + 16 * v10 - 55;
        }
        else
        {
          v10 = v11 + 16 * (v10 - 3);
        }
        ++v8;
      }
    }
    v13 = *v4;
    v10 = 0LL;
    v14 = v4;
    if ( (unsigned int)*v4 - 48 > 9 )
      goto LABEL_26;
    do
    {
      ++v4;
      v10 = v13 + 2 * (5 * v10 - 24);
      v13 = *v4;
    }
    while ( (unsigned int)*v4 - 48 <= 9 );
    if ( v4 == v14 )
LABEL_26:
      LODWORD(v6) = 0;
LABEL_18:
    if ( pllRet )
    {
      if ( v5 )
        v10 = -v10;
      *pllRet = v10;
    }
  }
  else
  {
    LODWORD(v6) = 0;
  }
  return v6;
}
