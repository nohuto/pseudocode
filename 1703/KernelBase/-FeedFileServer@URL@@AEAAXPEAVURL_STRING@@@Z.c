/*
 * XREFs of ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180034670
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800347A8 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180033EB0 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x180034A78 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x180034B20 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180034C4C (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034D90 (-Accept@URL_STRING@@QEAAXG@Z.c)
 */

void __fastcall URL::FeedFileServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  const unsigned __int16 *i; // rax
  URL *v5; // rcx
  const unsigned __int16 *v6; // rdi
  __int64 v7; // rax
  URL *v8; // rcx
  int v9; // r9d
  URL *v10; // rcx
  URL *v11; // rcx
  const unsigned __int16 *v12; // rax
  URL *v13; // rcx
  int v14; // eax
  const unsigned __int16 *Char; // rax

  for ( i = URL::NextChar((URL *)this, this[1]); ; i = URL::NextChar(v5, i + 1) )
  {
    v6 = i;
    if ( *i != 47 && *i != 92 )
      break;
  }
  v7 = i - this[1];
  switch ( (_DWORD)v7 )
  {
    case 0:
      if ( (unsigned int)URL::IsLocalDrive(v5, v6) )
        *((_DWORD *)a2 + 9) |= 0x20001000u;
LABEL_7:
      URL_STRING::Accept(a2, 0x2Fu);
      URL_STRING::Accept(a2, 0x2Fu);
      URL_STRING::Accept(a2, 0x2Fu);
      this[1] = URL::NextChar(v8, v6);
      return;
    case 2:
      goto LABEL_15;
    case 4:
      *((_DWORD *)a2 + 9) |= 0x20001000u;
      *((_DWORD *)this + 5) |= 0x10000000u;
LABEL_15:
      if ( (unsigned int)URL::IsLocalDrive(v5, v6) )
        *((_DWORD *)a2 + 9) |= v9;
      goto LABEL_17;
  }
  if ( (unsigned int)v7 <= 4 || (unsigned int)v7 > 6 )
    goto LABEL_7;
LABEL_17:
  URL_STRING::Accept(a2, 0x2Fu);
  URL_STRING::Accept(a2, 0x2Fu);
  if ( (unsigned int)URL::IsLocalDrive(v10, v6) )
  {
    this[1] = v6;
  }
  else
  {
    URL_STRING::EnableMunging(a2);
    v12 = URL::FeedUntil(v11, v6, a2, 0x2Fu, 0x5Cu, 0, 0);
    if ( *v12 )
    {
      Char = URL::NextChar(v13, v12 + 1);
    }
    else
    {
      v14 = *((_DWORD *)a2 + 3);
      if ( v14 )
      {
        *((_DWORD *)a2 + 1) = v14;
        *((_DWORD *)a2 + 3) = 0;
      }
      Char = (const unsigned __int16 *)&unk_18016C9F4;
    }
    this[1] = Char;
  }
  URL_STRING::Accept(a2, 0x2Fu);
}
