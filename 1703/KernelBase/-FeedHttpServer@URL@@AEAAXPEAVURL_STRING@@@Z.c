/*
 * XREFs of ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180034488
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800347A8 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180033EB0 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x1800343EC (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180034C4C (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034D90 (-Accept@URL_STRING@@QEAAXG@Z.c)
 */

void __fastcall URL::FeedHttpServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  unsigned __int16 *Char; // rax
  const unsigned __int16 *v5; // rbx
  URL *v6; // rcx
  URL *v7; // rcx
  unsigned __int64 v8; // rcx
  unsigned __int16 *v9; // r14
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // dx
  URL *v12; // rcx
  const unsigned __int16 *v13; // rax
  const unsigned __int16 *v14; // r9
  int v15; // eax
  int v16; // eax
  unsigned __int16 i; // ax
  URL *v18; // rcx
  unsigned __int16 j; // cx
  unsigned __int16 v20; // ax
  URL *v21; // rcx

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
  v9 = (unsigned __int16 *)v5;
  *((_DWORD *)a2 + 2) = *((_DWORD *)a2 + 1);
  while ( *v5 && *v5 != 47 )
  {
    if ( *v5 == 58 )
      goto LABEL_25;
    if ( *v5 == 92 || *v5 == 35 || (unsigned __int16)(*v5 - 63) <= 1u )
      break;
    v10 = *v5;
    if ( (unsigned __int16)(*v5 - 65) <= 0x19u )
      v10 += 32;
    URL_STRING::Accept(a2, v10);
    do
    {
      ++v5;
      v8 = 65530LL;
    }
    while ( ((*v5 - 9) & 0xFFFA) == 0 && *v5 != 14 );
  }
  if ( *v5 != 58 )
    goto LABEL_19;
  do
  {
LABEL_25:
    v13 = URL::NextChar((URL *)v8, v5 + 1);
    v5 = v13;
    if ( *v13 <= 0x3Fu )
    {
      v8 = 0x8400800800000001uLL;
      if ( _bittest64((const __int64 *)&v8, *v13) )
        break;
    }
  }
  while ( *v13 != 92 && *v13 != 64 );
  if ( *v13 == 64 )
    goto LABEL_40;
  v5 = URL::FeedPort((URL *)this, v14, a2);
LABEL_19:
  if ( *v5 != 64 )
    goto LABEL_20;
LABEL_40:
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
      goto LABEL_56;
    if ( j == 63 || j == 35 )
      break;
    v20 = j;
    if ( (unsigned __int16)(j - 65) <= 0x19u )
      v20 = j + 32;
    URL_STRING::Accept(a2, v20);
    v5 = URL::NextChar(v21, v5 + 1);
  }
  if ( *v5 != 58 )
    goto LABEL_20;
LABEL_56:
  v5 = URL::FeedPort((URL *)this, v5, a2);
LABEL_20:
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
LABEL_35:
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
    goto LABEL_35;
}
