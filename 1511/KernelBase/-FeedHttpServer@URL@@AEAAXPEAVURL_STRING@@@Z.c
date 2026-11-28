/*
 * XREFs of ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180024330
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180024648 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x1800022EC (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180023D00 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180024B1C (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ @ 0x180024B98 (-TrimEndWhiteSpace@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180024C68 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180024E2C (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?EraseMarkedText@URL_STRING@@QEAAXXZ @ 0x1800A1BD0 (-EraseMarkedText@URL_STRING@@QEAAXXZ.c)
 */

void __fastcall URL::FeedHttpServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  unsigned __int16 *Char; // rax
  const unsigned __int16 *v5; // rbx
  URL *v6; // rcx
  URL *v7; // rcx
  URL *v8; // rcx
  unsigned __int16 *v9; // r14
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // dx
  URL *v12; // rcx
  const unsigned __int16 *v13; // rax
  const unsigned __int16 *v14; // r9
  URL_STRING *v15; // rcx
  unsigned __int16 i; // cx
  URL *v17; // rcx
  unsigned __int16 j; // cx
  unsigned __int16 v19; // ax
  URL *v20; // rcx

  Char = (unsigned __int16 *)URL::NextChar((URL *)this, this[1]);
  v5 = Char;
  if ( *Char == 47 || *Char == 92 )
  {
    URL_STRING::Accept(a2, *Char);
    v5 = URL::NextChar(v6, v5 + 1);
  }
  if ( *v5 == 47 || *v5 == 92 )
  {
    URL_STRING::Accept(a2, *v5);
    v5 = URL::NextChar(v7, v5 + 1);
  }
  URL_STRING::EnableMunging(a2);
  *((_DWORD *)a2 + 2) = *((_DWORD *)a2 + 1);
  v9 = (unsigned __int16 *)v5;
  if ( *v5 )
  {
    do
    {
      if ( *v5 == 47 )
        break;
      if ( *v5 == 58 )
        goto LABEL_23;
      if ( *v5 == 92 || (unsigned __int16)(*v5 - 63) <= 1u || *v5 == 35 )
        break;
      v10 = *v5;
      if ( (unsigned __int16)(*v5 - 65) <= 0x19u )
        v10 += 32;
      URL_STRING::Accept(a2, v10);
      do
        ++v5;
      while ( (unsigned int)IsInsignificantWhite(*v5) );
    }
    while ( (_WORD)v8 );
  }
  if ( *v5 != 58 )
  {
LABEL_17:
    if ( *v5 != 64 )
      goto LABEL_18;
    goto LABEL_38;
  }
  do
  {
LABEL_23:
    v13 = URL::NextChar(v8, v5 + 1);
    v5 = v13;
    if ( *v13 <= 0x3Fu )
    {
      v8 = (URL *)0x8400800800000001LL;
      if ( _bittest64((const __int64 *)&v8, *v13) )
        break;
    }
  }
  while ( *v13 != 92 && *v13 != 64 );
  if ( *v13 != 64 )
  {
    v5 = URL::FeedPort((URL *)this, v14, a2);
    goto LABEL_17;
  }
LABEL_38:
  v5 = v9;
  URL_STRING::EraseMarkedText(a2);
  for ( i = *v9; i != 64; i = *v5 )
  {
    URL_STRING::Accept(a2, i);
    v5 = URL::NextChar(v17, v5 + 1);
  }
  for ( j = *v5; j && j != 92 && j != 47; j = *v5 )
  {
    if ( j == 58 )
      goto LABEL_52;
    if ( j == 63 || j == 35 )
      break;
    v19 = j;
    if ( (unsigned __int16)(j - 65) <= 0x19u )
      v19 = j + 32;
    URL_STRING::Accept(a2, v19);
    v5 = URL::NextChar(v20, v5 + 1);
  }
  if ( *v5 != 58 )
    goto LABEL_18;
LABEL_52:
  v5 = URL::FeedPort((URL *)this, v5, a2);
LABEL_18:
  *((_DWORD *)a2 + 2) = 0;
  *((_DWORD *)a2 + 10) = 0;
  this[1] = v5;
  v11 = *v5;
  if ( *v5 )
  {
    if ( v11 != 63 && v11 != 35 )
    {
      URL_STRING::Accept(a2, v11);
      this[1] = URL::NextChar(v12, v5 + 1);
      return;
    }
    v15 = a2;
LABEL_29:
    URL_STRING::Accept(v15, 0x2Fu);
    return;
  }
  URL_STRING::TrimEndWhiteSpace(a2);
  if ( *((_DWORD *)this + 4) && (*((_BYTE *)this + 20) & 1) == 0 )
    goto LABEL_29;
}
