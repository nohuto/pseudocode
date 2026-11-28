/*
 * XREFs of ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180033DB8
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800341D8 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x18000800C (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180033784 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180034650 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ @ 0x1800346C8 (-TrimEndWhiteSpace@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034798 (-Accept@URL_STRING@@QEAAXG@Z.c)
 */

void __fastcall URL::FeedDefaultServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  unsigned __int16 *Char; // rax
  const unsigned __int16 *v5; // rbx
  URL *v6; // rcx
  URL *v7; // rcx
  unsigned __int16 j; // ax
  URL *v9; // rcx
  unsigned __int16 v10; // dx
  URL *v11; // rcx
  URL_STRING *v12; // rcx
  unsigned __int16 i; // cx
  unsigned __int16 v14; // ax
  URL *v15; // rcx

  Char = (unsigned __int16 *)URL::NextChar((URL *)this, this[1]);
  v5 = Char;
  if ( (*((_BYTE *)this + 20) & 2) == 0 )
    *((_DWORD *)a2 + 11) = 0;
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
  if ( (*((_BYTE *)this + 20) & 2) != 0 )
  {
    URL_STRING::EnableMunging(a2);
    for ( i = *v5; i && i != 92 && i != 47; i = *v5 )
    {
      if ( i == 58 )
        goto LABEL_33;
      if ( i == 63 || i == 35 )
        break;
      v14 = i;
      if ( (unsigned __int16)(i - 65) <= 0x19u )
        v14 = i + 32;
      URL_STRING::Accept(a2, v14);
      v5 = URL::NextChar(v15, v5 + 1);
    }
    if ( *v5 != 58 )
      goto LABEL_34;
LABEL_33:
    v5 = URL::FeedPort((URL *)this, v5, a2);
LABEL_34:
    *((_DWORD *)a2 + 10) = 0;
  }
  else
  {
    for ( j = *v5; j && j != 47; j = *v5 )
    {
      URL_STRING::Accept(a2, j);
      v5 = URL::NextChar(v9, v5 + 1);
    }
  }
  this[1] = v5;
  v10 = *v5;
  if ( *v5 )
  {
    if ( v10 != 63 && v10 != 35 )
    {
      URL_STRING::Accept(a2, v10);
      this[1] = URL::NextChar(v11, v5 + 1);
      return;
    }
    v12 = a2;
LABEL_37:
    URL_STRING::Accept(v12, 0x2Fu);
    return;
  }
  URL_STRING::TrimEndWhiteSpace(a2);
  if ( *((_DWORD *)this + 4) && (*((_BYTE *)this + 20) & 1) == 0 )
    goto LABEL_37;
}
