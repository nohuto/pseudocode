/*
 * XREFs of ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800245E0
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180026AD4 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180023D00 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180024C68 (-Accept@URL_STRING@@QEAAXG@Z.c)
 */

void __fastcall URL::FeedLocalDrive(const unsigned __int16 **this, struct URL_STRING *a2)
{
  unsigned __int16 *Char; // rax
  URL *v5; // rcx
  unsigned __int16 *v6; // rax
  URL *v7; // rcx

  Char = (unsigned __int16 *)URL::NextChar((URL *)this, this[1]);
  URL_STRING::Accept(a2, *Char);
  v6 = (unsigned __int16 *)URL::NextChar(v5, this[1] + 1);
  this[1] = v6;
  URL_STRING::Accept(a2, *v6);
  this[1] = URL::NextChar(v7, this[1] + 1);
  *((_DWORD *)a2 + 10) = 0;
}
