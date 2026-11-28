/*
 * XREFs of ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180023D2C
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180026AD4 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?NotifyFragment@URL_STRING@@QEAAXXZ @ 0x180002498 (-NotifyFragment@URL_STRING@@QEAAXXZ.c)
 *     ?DropFragment@URL_STRING@@QEAAXXZ @ 0x1800024C0 (-DropFragment@URL_STRING@@QEAAXXZ.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180023D00 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180024A64 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180024B1C (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?NotifyQuery@URL_STRING@@QEAAXXZ @ 0x180024B84 (-NotifyQuery@URL_STRING@@QEAAXXZ.c)
 *     ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ @ 0x180024B98 (-TrimEndWhiteSpace@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180024C68 (-Accept@URL_STRING@@QEAAXG@Z.c)
 */

void __fastcall URL::FeedQueryAndFragment(URL *this, struct URL_STRING *a2)
{
  const unsigned __int16 *v3; // rdx
  URL *v5; // rcx
  const unsigned __int16 *v6; // rbp
  int v7; // eax
  URL_STRING *v8; // rcx
  URL *v9; // rcx
  unsigned __int16 *v10; // rbx
  BOOL v11; // ebx
  URL_STRING *v12; // rcx
  URL *v13; // rcx
  const unsigned __int16 *i; // rax
  const unsigned __int16 *v15; // r15
  URL *v16; // rcx
  const unsigned __int16 *Char; // rbx
  URL_STRING *v18; // rcx
  URL_STRING *v19; // rcx
  URL *v20; // rcx
  const unsigned __int16 *j; // rdx
  const unsigned __int16 *v22; // rbx
  URL_STRING *v23; // rcx
  URL *v24; // rcx
  const unsigned __int16 *v25; // rbx
  URL *v26; // rcx

  v3 = (const unsigned __int16 *)*((_QWORD *)this + 1);
  if ( (*((_BYTE *)this + 20) & 1) != 0 )
  {
    while ( 1 )
    {
      Char = URL::NextChar(this, v3);
      if ( !*Char )
        break;
      URL_STRING::Accept(a2, *Char);
      v3 = Char + 1;
    }
    *((_QWORD *)this + 1) = Char;
  }
  else
  {
    v6 = URL::NextChar(this, v3);
    if ( *v6 == 63 && (URL_STRING::baseAccept(a2, 0x3Fu), *v6 == 63) )
    {
      v7 = *((_DWORD *)a2 + 4);
      if ( v7 )
      {
        *((_DWORD *)a2 + 1) = v7;
        *((_QWORD *)a2 + 2) = 0LL;
      }
      URL_STRING::NotifyQuery(a2);
      URL_STRING::EnableMunging(v8);
      v10 = (unsigned __int16 *)URL::NextChar(v9, v6 + 1);
      while ( *v10 )
      {
        if ( *v10 == 35 )
          URL_STRING::NotifyFragment(a2);
        else
          URL_STRING::Accept(a2, *v10);
        do
          ++v10;
        while ( ((*v10 - 9) & 0xFFFA) == 0 && *v10 != 14 );
      }
    }
    else
    {
      v11 = v6 != URL::NextChar(v5, *(const unsigned __int16 **)this);
      URL_STRING::DropFragment(a2);
      URL_STRING::NotifyFragment(v12);
      URL_STRING::EnableMunging(a2);
      for ( i = URL::NextChar(v13, v6 + 1); ; i = URL::NextChar(v16, v15 + 1) )
      {
        v15 = i;
        if ( (*i != 63 || v11) && !*i )
          break;
        if ( *i == 63 )
          URL_STRING::baseAccept(a2, 0x3Fu);
        else
          URL_STRING::Accept(a2, *i);
      }
      if ( *i == 63 )
      {
        URL_STRING::DropFragment(a2);
        URL_STRING::NotifyQuery(v18);
        URL_STRING::baseAccept(v19, *v15);
        for ( j = v15 + 1; ; j = v22 + 1 )
        {
          v22 = URL::NextChar(v20, j);
          if ( !*v22 )
            break;
          URL_STRING::Accept(a2, *v22);
        }
        URL_STRING::TrimEndWhiteSpace(a2);
        URL_STRING::NotifyFragment(v23);
        v25 = URL::NextChar(v24, *((const unsigned __int16 **)this + 1));
        URL_STRING::baseAccept(a2, *v25);
        while ( 1 )
        {
          v25 = URL::NextChar(v26, v25 + 1);
          if ( *v25 == 63 )
            break;
          URL_STRING::Accept(a2, *v25);
        }
      }
    }
    URL_STRING::TrimEndWhiteSpace(a2);
    *((_DWORD *)a2 + 2) = 0;
  }
}
