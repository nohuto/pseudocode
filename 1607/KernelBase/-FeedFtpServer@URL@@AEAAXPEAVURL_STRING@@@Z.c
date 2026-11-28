/*
 * XREFs of ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800A0EA0
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800341D8 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x18000800C (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180033784 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180034650 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ @ 0x1800346C8 (-TrimEndWhiteSpace@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034798 (-Accept@URL_STRING@@QEAAXG@Z.c)
 */

void __fastcall URL::FeedFtpServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  unsigned __int16 *Char; // rax
  const unsigned __int16 *v5; // rbx
  URL *v6; // rcx
  URL *v7; // rcx
  URL *v8; // rcx
  int v9; // r8d
  unsigned __int64 v10; // rdx
  const unsigned __int16 *v11; // rbx
  unsigned __int16 i; // ax
  URL *v13; // rcx
  unsigned __int16 j; // cx
  unsigned __int16 v15; // ax
  URL *v16; // rcx
  unsigned __int16 v17; // dx
  URL_STRING *v18; // rcx
  URL *v19; // rcx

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
  v11 = this[1];
  if ( v9 )
  {
    for ( i = *v11; i != 64; i = *v11 )
    {
      URL_STRING::Accept(a2, i);
      v11 = URL::NextChar(v13, v11 + 1);
    }
  }
  for ( j = *v11; j && j != 47; j = *v11 )
  {
    if ( j == 58 )
      goto LABEL_29;
    if ( j == 63 || j == 35 )
      break;
    v15 = j;
    if ( (unsigned __int16)(j - 65) <= 0x19u )
      v15 = j + 32;
    URL_STRING::Accept(a2, v15);
    v11 = URL::NextChar(v16, v11 + 1);
  }
  if ( *v11 != 58 )
    goto LABEL_30;
LABEL_29:
  v11 = URL::FeedPort((URL *)this, v11, a2);
LABEL_30:
  *((_DWORD *)a2 + 10) = 0;
  this[1] = v11;
  v17 = *v11;
  if ( *v11 )
  {
    if ( v17 != 63 && v17 != 35 )
    {
      URL_STRING::Accept(a2, v17);
      this[1] = URL::NextChar(v19, v11 + 1);
      return;
    }
    v18 = a2;
  }
  else
  {
    URL_STRING::TrimEndWhiteSpace(a2);
  }
  URL_STRING::Accept(v18, 0x2Fu);
}
