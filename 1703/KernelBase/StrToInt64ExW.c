/*
 * XREFs of StrToInt64ExW @ 0x180071750
 * Callers:
 *     StrToIntExW @ 0x180071720 (StrToIntExW.c)
 *     StrToInt64ExA @ 0x1800B1420 (StrToInt64ExA.c)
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
  WCHAR v12; // dx
  const WCHAR *v13; // r8

  v4 = pszString;
  if ( pszString )
  {
    v5 = 0;
    LODWORD(v6) = 1;
    while ( (unsigned __int16)(*v4 - 9) <= 1u || *v4 == 32 )
      ++v4;
    v7 = *v4;
    if ( ((*v4 - 43) & 0xFFFD) == 0 )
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
            goto LABEL_17;
          }
          v10 = (unsigned __int16)v11 - 55 + 16 * v10;
        }
        else
        {
          v10 = v11 + 16 * (v10 - 3);
        }
        ++v8;
      }
    }
    v12 = *v4;
    v10 = 0LL;
    v13 = v4;
    if ( (unsigned int)*v4 - 48 > 9 )
      goto LABEL_26;
    do
    {
      ++v4;
      v10 = v12 + 2 * (5 * v10 - 24);
      v12 = *v4;
    }
    while ( (unsigned int)*v4 - 48 <= 9 );
    if ( v4 == v13 )
LABEL_26:
      LODWORD(v6) = 0;
LABEL_17:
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
