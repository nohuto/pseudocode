/*
 * XREFs of PathMatchSingleSpec_0 @ 0x1800C40BC
 * Callers:
 *     PathMatchSingleSpec_0 @ 0x1800C40BC (PathMatchSingleSpec_0.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800C4248 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathMatchSpecExA @ 0x1800C4790 (PathMatchSpecExA.c)
 * Callees:
 *     CharNextA @ 0x180024F90 (CharNextA.c)
 *     IsDBCSLeadByte @ 0x180025E00 (IsDBCSLeadByte.c)
 *     CharUpperA @ 0x180027920 (CharUpperA.c)
 *     PathMatchSingleSpec_0 @ 0x1800C40BC (PathMatchSingleSpec_0.c)
 */

__int64 __fastcall PathMatchSingleSpec_0(CHAR *a1, BYTE *a2, unsigned int a3)
{
  unsigned int v3; // ebp
  BYTE *v4; // rsi
  LPSTR v5; // rdi
  CHAR *v6; // rbx
  BYTE v7; // al
  CHAR i; // al
  unsigned __int8 v10; // [rsp+48h] [rbp+10h]

  v3 = 0;
  v4 = a2;
  v5 = a1;
  if ( a2 && a1 )
  {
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
LABEL_17:
          if ( *v5 )
            return 0LL;
          goto LABEL_18;
        }
        if ( *v4 == 42 )
          break;
        if ( *v4 == 63 )
        {
          v5 = CharNextA(v5);
        }
        else
        {
          v6 = CharUpperA((LPSTR)*v4);
          if ( v6 != CharUpperA((LPSTR)v10) )
            return 0LL;
          if ( IsDBCSLeadByte(*v4) )
          {
            if ( *v5 != *v4 )
              return 0LL;
            if ( *++v5 != *++v4 )
              return 0LL;
          }
          ++v5;
        }
        ++v4;
        v10 = *v5;
        if ( !*v5 )
          goto LABEL_17;
      }
      if ( !v4[1] )
        return 1LL;
      if ( v4[1] == 46 )
      {
        if ( v4[2] == 42 && !v4[3] )
          return 1LL;
        for ( i = *v5; *v5; i = *v5 )
        {
          if ( i == 46 )
          {
            if ( (unsigned int)PathMatchSingleSpec_0(++v5, v4 + 2, a3) )
              return 1LL;
          }
          else
          {
            v5 = CharNextA(v5);
          }
        }
        return 0LL;
      }
      if ( !*v5 )
        return 0LL;
      while ( !(unsigned int)PathMatchSingleSpec_0(v5, v4 + 1, a3) )
      {
        v5 = CharNextA(v5);
        if ( !*v5 )
          return 0LL;
      }
      return 1LL;
    }
LABEL_18:
    if ( !*v4 )
      return 1LL;
    if ( *v4 == 42 || *v4 == 63 )
    {
      if ( v4[1] )
      {
        if ( v4[1] == 46 )
        {
          v7 = v4[2];
          if ( v7 == 42 || v7 == 63 )
          {
            LOBYTE(v3) = v4[3] == 0;
            return v3;
          }
        }
        return 0LL;
      }
      return 1LL;
    }
  }
  return 0LL;
}
