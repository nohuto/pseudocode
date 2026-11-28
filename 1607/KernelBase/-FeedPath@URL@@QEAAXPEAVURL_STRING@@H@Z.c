/*
 * XREFs of ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180033C3C
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180052F90 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180033784 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x18003392C (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x1800339B0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x1800344B4 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ @ 0x1800346C8 (-TrimEndWhiteSpace@URL_STRING@@QEAAXXZ.c)
 *     ?Contract@URL_STRING@@QEAAXH@Z @ 0x1800346E0 (-Contract@URL_STRING@@QEAAXH@Z.c)
 */

void __fastcall URL::FeedPath(const unsigned __int16 **this, struct URL_STRING *a2)
{
  URL *v4; // rcx
  unsigned __int16 *v5; // rbx
  int v6; // r8d
  int v7; // ebp
  int v8; // eax
  unsigned __int16 *v9; // rax
  unsigned __int16 *Char; // [rsp+60h] [rbp+8h] BYREF
  int v11; // [rsp+70h] [rbp+18h] BYREF

  Char = (unsigned __int16 *)URL::NextChar((URL *)this, this[1]);
  v5 = Char;
  if ( v6 )
    *((_DWORD *)a2 + 2) = *((_DWORD *)a2 + 1);
  if ( (*((_BYTE *)this + 20) & 1) != 0 )
  {
    this[1] = URL::FeedUntil(v4, v5, a2, 0, 0, 0, 0);
LABEL_10:
    URL_STRING::TrimEndWhiteSpace(a2);
    return;
  }
  v7 = 1;
  v11 = 1;
  do
  {
    if ( *((_DWORD *)this + 7) && (v8 = URL::DetectDots(this, (const unsigned __int16 **)&Char)) != 0 )
    {
      if ( v8 == 2 )
        URL_STRING::Contract(a2, 1);
      v5 = Char;
    }
    else
    {
      v9 = (unsigned __int16 *)URL::CopySegment((URL *)this, v5, a2, &v11);
      v7 = v11;
      v5 = v9;
      Char = v9;
    }
  }
  while ( v7 );
  this[1] = v5;
  if ( !*v5 )
    goto LABEL_10;
}
