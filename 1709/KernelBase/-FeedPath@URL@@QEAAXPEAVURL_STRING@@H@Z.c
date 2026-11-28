/*
 * XREFs of ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180047BC4
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18004A718 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18004784C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x1800479D4 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180047A10 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x1800482E0 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?Contract@URL_STRING@@QEAAXH@Z @ 0x1800484AC (-Contract@URL_STRING@@QEAAXH@Z.c)
 */

void __fastcall URL::FeedPath(const unsigned __int16 **this, struct URL_STRING *a2)
{
  URL *v4; // rcx
  unsigned __int16 *v5; // r11
  int v6; // r8d
  int v7; // esi
  int v8; // eax
  unsigned __int16 *v9; // rax
  int v10; // eax
  unsigned __int16 *Char; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+70h] [rbp+18h] BYREF

  Char = (unsigned __int16 *)URL::NextChar((URL *)this, this[1]);
  v5 = Char;
  if ( v6 )
    *((_DWORD *)a2 + 2) = *((_DWORD *)a2 + 1);
  if ( (*((_BYTE *)this + 20) & 1) != 0 )
  {
    this[1] = URL::FeedUntil(v4, v5, a2, 0, 0, 0, 0);
LABEL_10:
    v10 = *((_DWORD *)a2 + 3);
    if ( v10 )
    {
      *((_DWORD *)a2 + 3) = 0;
      *((_DWORD *)a2 + 1) = v10;
    }
    return;
  }
  v7 = 1;
  v12 = 1;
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
      v9 = (unsigned __int16 *)URL::CopySegment((URL *)this, v5, a2, &v12);
      v7 = v12;
      v5 = v9;
      Char = v9;
    }
  }
  while ( v7 );
  this[1] = v5;
  if ( !*v5 )
    goto LABEL_10;
}
