/*
 * XREFs of ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180047D14
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180048024 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18004784C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180048450 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180048558 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x1800486CC (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180080CCC (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 */

void __fastcall URL::FeedHttpServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  unsigned __int16 *Char; // rax
  const unsigned __int16 *v5; // rbx
  URL *v6; // rcx
  URL *v7; // rcx
  URL *v8; // rcx
  unsigned __int16 *v9; // r14
  unsigned __int16 v10; // dx
  unsigned __int16 v11; // dx
  URL *v12; // rcx
  const unsigned __int16 *v13; // r9
  unsigned __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
  unsigned __int16 i; // ax
  URL *v18; // rcx
  unsigned __int16 j; // cx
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
      v10 = *v5;
      if ( *v5 == 47 )
        break;
      if ( v10 == 58 )
        goto LABEL_23;
      if ( v10 == 92 || v10 == 35 || (unsigned __int16)(v10 - 63) <= 1u )
        break;
      if ( (unsigned __int16)(v10 - 65) <= 0x19u )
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
    v5 = URL::NextChar(v8, v5 + 1);
    v8 = (URL *)*v5;
    if ( (unsigned __int16)v8 <= 0x3Fu )
    {
      v14 = 0x8400800800000001uLL;
      if ( _bittest64((const __int64 *)&v14, (unsigned __int16)v8) )
        break;
    }
  }
  while ( (_WORD)v8 != 92 && (_WORD)v8 != 64 );
  if ( (_WORD)v8 != 64 )
  {
    v5 = URL::FeedPort((URL *)this, v13, a2);
    goto LABEL_17;
  }
LABEL_38:
  v16 = *((_DWORD *)a2 + 2);
  v5 = v9;
  if ( v16 )
  {
    *((_DWORD *)a2 + 1) = v16;
    *((_DWORD *)a2 + 2) = 0;
  }
  for ( i = *v9; i != 64; i = *v5 )
  {
    URL_STRING::Accept(a2, i);
    v5 = URL::NextChar(v18, v5 + 1);
  }
  for ( j = *v5; j && j != 92 && j != 47; j = *v5 )
  {
    if ( j == 58 )
      goto LABEL_54;
    if ( j == 63 || j == 35 )
      break;
    if ( (unsigned __int16)(j - 65) <= 0x19u )
      j += 32;
    URL_STRING::Accept(a2, j);
    v5 = URL::NextChar(v20, v5 + 1);
  }
  if ( *v5 != 58 )
    goto LABEL_18;
LABEL_54:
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
LABEL_33:
    URL_STRING::Accept(a2, 0x2Fu);
    return;
  }
  v15 = *((_DWORD *)a2 + 3);
  if ( v15 )
  {
    *((_DWORD *)a2 + 1) = v15;
    *((_DWORD *)a2 + 3) = 0;
  }
  if ( *((_DWORD *)this + 4) && (*((_BYTE *)this + 20) & 1) == 0 )
    goto LABEL_33;
}
