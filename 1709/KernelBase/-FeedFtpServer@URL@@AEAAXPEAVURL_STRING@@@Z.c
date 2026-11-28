/*
 * XREFs of ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800B4670
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180048024 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18004784C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180048450 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180048558 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180080CCC (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 */

void __fastcall URL::FeedFtpServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  unsigned __int16 *Char; // rax
  const unsigned __int16 *v5; // rdi
  URL *v6; // rcx
  URL *v7; // rcx
  URL *v8; // rcx
  int v9; // r8d
  unsigned __int64 v10; // rdx
  unsigned __int16 *v11; // rdi
  unsigned __int16 i; // ax
  URL *v13; // rcx
  unsigned __int16 j; // cx
  URL *v15; // rcx
  unsigned __int16 v16; // dx
  int v17; // eax
  URL *v18; // rcx

  Char = (unsigned __int16 *)URL::NextChar((URL *)this, this[1]);
  v5 = Char;
  if ( *Char == 92 || *Char == 47 )
  {
    URL_STRING::Accept(a2, *Char);
    v5 = URL::NextChar(v6, v5 + 1);
  }
  if ( *v5 == 92 || *v5 == 47 )
  {
    URL_STRING::Accept(a2, *v5);
    v5 = URL::NextChar(v7, v5 + 1);
  }
  URL_STRING::EnableMunging(a2);
  this[1] = v5;
  v8 = (URL *)*v5;
  v9 = 0;
  while ( (_WORD)v8 )
  {
    if ( (unsigned __int16)v8 <= 0x3Fu )
    {
      v10 = 0x8000800800000000uLL;
      if ( _bittest64((const __int64 *)&v10, (unsigned __int16)v8) )
        break;
    }
    if ( (_WORD)v8 == 64 )
    {
      v9 = 1;
      break;
    }
    v5 = URL::NextChar(v8, v5 + 1);
    v8 = (URL *)*v5;
  }
  v11 = (unsigned __int16 *)this[1];
  if ( v9 )
  {
    for ( i = *v11; i != 64; i = *v11 )
    {
      URL_STRING::Accept(a2, i);
      v11 = (unsigned __int16 *)URL::NextChar(v13, v11 + 1);
    }
  }
  for ( j = *v11; j && j != 47; j = *v11 )
  {
    if ( j == 58 )
      goto LABEL_29;
    if ( j == 63 || j == 35 )
      break;
    if ( (unsigned __int16)(j - 65) <= 0x19u )
      j += 32;
    URL_STRING::Accept(a2, j);
    v11 = (unsigned __int16 *)URL::NextChar(v15, v11 + 1);
  }
  if ( *v11 != 58 )
    goto LABEL_30;
LABEL_29:
  v11 = URL::FeedPort((URL *)this, v11, a2);
LABEL_30:
  *((_DWORD *)a2 + 10) = 0;
  this[1] = v11;
  v16 = *v11;
  if ( !*v11 )
  {
    v17 = *((_DWORD *)a2 + 3);
    if ( v17 )
    {
      *((_DWORD *)a2 + 1) = v17;
      *((_DWORD *)a2 + 3) = 0;
    }
LABEL_33:
    URL_STRING::Accept(a2, 0x2Fu);
    return;
  }
  if ( v16 == 63 || v16 == 35 )
    goto LABEL_33;
  URL_STRING::Accept(a2, v16);
  this[1] = URL::NextChar(v18, v11 + 1);
}
