/*
 * XREFs of ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180033ED4
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032AE0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?NotifyFragment@URL_STRING@@QEAAXXZ @ 0x1800044C8 (-NotifyFragment@URL_STRING@@QEAAXXZ.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180033EB0 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180034BA0 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180034C4C (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034D90 (-Accept@URL_STRING@@QEAAXG@Z.c)
 */

void __fastcall URL::FeedQueryAndFragment(URL *this, struct URL_STRING *a2)
{
  const unsigned __int16 *v3; // rdx
  URL *v5; // rcx
  const unsigned __int16 *v6; // rbp
  int v7; // eax
  URL *v8; // rcx
  unsigned __int16 *v9; // rbx
  int v10; // eax
  const unsigned __int16 *v11; // rax
  int v12; // ecx
  const unsigned __int16 *v13; // r15
  URL *v14; // rcx
  const unsigned __int16 *i; // rdx
  const unsigned __int16 *v16; // rax
  const unsigned __int16 *v17; // rbx
  const unsigned __int16 *Char; // rbx
  int v19; // eax
  URL *v20; // rcx
  int v21; // eax
  URL *v22; // rcx
  const unsigned __int16 *v23; // rbx
  URL *v24; // rcx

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
      if ( !*((_DWORD *)a2 + 4) )
        *((_DWORD *)a2 + 4) = *((_DWORD *)a2 + 1);
      URL_STRING::EnableMunging(a2);
      v9 = (unsigned __int16 *)URL::NextChar(v8, v6 + 1);
      while ( *v9 )
      {
        if ( *v9 == 35 )
          URL_STRING::NotifyFragment(a2);
        else
          URL_STRING::Accept(a2, *v9);
        do
          ++v9;
        while ( ((*v9 - 9) & 0xFFFA) == 0 && *v9 != 14 );
      }
    }
    else
    {
      v11 = URL::NextChar(v5, *(const unsigned __int16 **)this);
      v12 = *((_DWORD *)a2 + 5);
      v13 = v11;
      if ( v12 )
      {
        *((_DWORD *)a2 + 1) = v12;
        *((_DWORD *)a2 + 5) = 0;
      }
      URL_STRING::NotifyFragment(a2);
      URL_STRING::EnableMunging(a2);
      for ( i = v6 + 1; ; i = v17 + 1 )
      {
        v16 = URL::NextChar(v14, i);
        v17 = v16;
        if ( (*v16 != 63 || v6 != v13) && !*v16 )
          break;
        if ( *v16 == 63 )
          URL_STRING::baseAccept(a2, 0x3Fu);
        else
          URL_STRING::Accept(a2, *v16);
      }
      if ( *v16 == 63 )
      {
        v19 = *((_DWORD *)a2 + 5);
        if ( v19 )
        {
          *((_DWORD *)a2 + 1) = v19;
          *((_DWORD *)a2 + 5) = 0;
        }
        if ( !*((_DWORD *)a2 + 4) )
          *((_DWORD *)a2 + 4) = *((_DWORD *)a2 + 1);
        URL_STRING::baseAccept(a2, *v17);
        while ( 1 )
        {
          v17 = URL::NextChar(v20, v17 + 1);
          if ( !*v17 )
            break;
          URL_STRING::Accept(a2, *v17);
        }
        v21 = *((_DWORD *)a2 + 3);
        if ( v21 )
        {
          *((_DWORD *)a2 + 1) = v21;
          *((_DWORD *)a2 + 3) = 0;
        }
        URL_STRING::NotifyFragment(a2);
        v23 = URL::NextChar(v22, *((const unsigned __int16 **)this + 1));
        URL_STRING::baseAccept(a2, *v23);
        while ( 1 )
        {
          v23 = URL::NextChar(v24, v23 + 1);
          if ( *v23 == 63 )
            break;
          URL_STRING::Accept(a2, *v23);
        }
      }
    }
    v10 = *((_DWORD *)a2 + 3);
    if ( v10 )
    {
      *((_DWORD *)a2 + 1) = v10;
      *((_DWORD *)a2 + 3) = 0;
    }
    *((_DWORD *)a2 + 2) = 0;
  }
}
