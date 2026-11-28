/*
 * XREFs of sub_18000FA94 @ 0x18000FA94
 * Callers:
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18000E628 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     sub_18000FA94 @ 0x18000FA94 (sub_18000FA94.c)
 *     PathMatchSpecExW @ 0x1800B1A80 (PathMatchSpecExW.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18000D120 (IsDBCSLeadByte.c)
 *     sub_18000FA94 @ 0x18000FA94 (sub_18000FA94.c)
 *     CharUpperW @ 0x180013210 (CharUpperW.c)
 */

__int64 __fastcall sub_18000FA94(unsigned __int16 *a1, unsigned __int16 *a2, unsigned int a3)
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
            if ( (unsigned int)sub_18000FA94(v5, v4 + 2, a3) )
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
      while ( !(unsigned int)sub_18000FA94(v5, v4 + 1, a3) )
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
