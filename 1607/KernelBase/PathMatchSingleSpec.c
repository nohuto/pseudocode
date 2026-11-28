/*
 * XREFs of PathMatchSingleSpec @ 0x180063D90
 * Callers:
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180063CE0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathMatchSingleSpec @ 0x180063D90 (PathMatchSingleSpec.c)
 *     PathMatchSpecExW @ 0x1800B0970 (PathMatchSpecExW.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180034DE0 (IsDBCSLeadByte.c)
 *     CharUpperW @ 0x180036810 (CharUpperW.c)
 *     PathMatchSingleSpec @ 0x180063D90 (PathMatchSingleSpec.c)
 */

__int64 __fastcall PathMatchSingleSpec(unsigned __int16 *a1, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v3; // ebp
  unsigned __int16 *v4; // rsi
  unsigned __int16 *v5; // rdi
  int v6; // eax
  WCHAR *v7; // rbx
  unsigned __int16 v9; // ax
  unsigned __int16 v10; // [rsp+48h] [rbp+10h]

  v3 = 0;
  v4 = a2;
  v5 = a1;
  if ( !a2 || !a1 )
    return 0LL;
  if ( (a3 & 0x10000) == 0 && *a2 == 32 )
  {
    do
      ++v4;
    while ( *v4 == 32 );
  }
  v10 = *a1;
  if ( *a1 )
  {
    while ( 1 )
    {
      if ( !*v4 )
      {
LABEL_22:
        if ( *v5 )
          return 0LL;
        goto LABEL_23;
      }
      v6 = *v4;
      if ( v6 == 42 )
        break;
      if ( v6 != 63 )
      {
        v7 = CharUpperW((LPWSTR)*v4);
        if ( v7 != CharUpperW((LPWSTR)v10) )
          return 0LL;
        if ( IsDBCSLeadByte(*(_BYTE *)v4) )
        {
          if ( *v5 != *v4 )
            return 0LL;
          if ( *++v5 != *++v4 )
            return 0LL;
        }
      }
      ++v5;
      ++v4;
      v10 = *v5;
      if ( !*v5 )
        goto LABEL_22;
    }
    if ( !v4[1] )
      return 1LL;
    if ( v4[1] == 46 )
    {
      if ( v4[2] != 42 || v4[3] )
      {
        v9 = *v5;
        if ( !*v5 )
          return 0LL;
        while ( 1 )
        {
          ++v5;
          if ( v9 == 46 )
          {
            if ( (unsigned int)PathMatchSingleSpec(v5, v4 + 2, a3) )
              break;
          }
          v9 = *v5;
          if ( !*v5 )
            return 0LL;
        }
      }
    }
    else
    {
      if ( !*v5 )
        return 0LL;
      while ( !(unsigned int)PathMatchSingleSpec(v5, v4 + 1, a3) )
      {
        if ( !*++v5 )
          return 0LL;
      }
    }
    return 1LL;
  }
LABEL_23:
  if ( !*v4 )
    return 1LL;
  if ( *v4 != 42 && *v4 != 63 )
    return 0LL;
  if ( !v4[1] )
    return 1LL;
  if ( v4[1] != 46 || v4[2] != 42 && v4[2] != 63 )
    return 0LL;
  LOBYTE(v3) = v4[3] == 0;
  return v3;
}
