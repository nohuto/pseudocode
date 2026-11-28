/*
 * XREFs of ?GetOneParameter@@YAPEAGPEBGPEAGPEAIH@Z @ 0x18042FCF4
 * Callers:
 *     ?GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z @ 0x18042F968 (-GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z.c)
 * Callees:
 *     ?SkipWhite@@YAPEBGPEBG@Z @ 0x180430828 (-SkipWhite@@YAPEBGPEBG@Z.c)
 */

unsigned __int16 *__fastcall GetOneParameter(const unsigned __int16 *a1, LPWSTR a2, unsigned int *a3, int a4)
{
  unsigned __int16 *v4; // rdi
  unsigned __int16 *v5; // rax
  LPWSTR v6; // rdx
  WCHAR v7; // ax
  int i; // ecx
  __int64 v9; // r8
  WCHAR v10; // cx
  unsigned __int16 *v11; // rax
  LPWSTR v12; // rdx

  if ( *a2 != 34 )
  {
    if ( *a2 == 40 )
      return 0LL;
    if ( *a2 != 41 )
    {
      if ( *a2 != 44 )
      {
        if ( *a2 != 91 && *a2 != 93 )
        {
          v4 = a2;
          *a3 = a2 - a1;
          goto LABEL_15;
        }
        return 0LL;
      }
      *a3 = a2 - a1;
      *a2 = 0;
      goto LABEL_32;
    }
    return a2;
  }
  if ( !a4 )
  {
    v12 = a2 + 1;
    *a3 = v12 - a1;
    if ( !*v12 )
      return 0LL;
    do
    {
      if ( *v12 == 34 )
        break;
      v12 = CharNextW(v12);
    }
    while ( *v12 );
    if ( !*v12 )
      return 0LL;
    *v12 = 0;
    a2 = (LPWSTR)SkipWhite(v12 + 1);
    if ( *a2 == 44 )
LABEL_32:
      ++a2;
    return a2;
  }
  v5 = a2;
  v6 = a2 + 1;
  *a3 = v5 - a1;
  v7 = *v6;
  if ( *v6 )
  {
    do
    {
      if ( v7 == 34 )
        break;
      v6 = CharNextW(v6);
      v7 = *v6;
    }
    while ( *v6 );
    if ( *v6 )
    {
      v4 = v6;
      a2 = v6 + 1;
LABEL_15:
      for ( i = *a2; (_WORD)i && (_WORD)i != 44 && (_WORD)i != 41; i = *a2 )
      {
        if ( (unsigned __int16)(i - 40) <= 0x35u )
        {
          v9 = 0x28000000000001LL;
          if ( _bittest64(&v9, (unsigned int)(i - 40)) )
            return 0LL;
        }
        if ( (unsigned __int16)i > 0x20u )
          v4 = a2;
        a2 = CharNextW(a2);
      }
      v10 = *a2;
      v11 = a2 + 1;
      v4[1] = 0;
      if ( v10 != 44 )
        return a2;
      return v11;
    }
  }
  return 0LL;
}
