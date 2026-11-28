/*
 * XREFs of ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x180048388
 * Callers:
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180047EEC (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x1800480BC (-DetectServer@URL@@QEAAHXZ.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180048110 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18004A718 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18004784C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

_BOOL8 __fastcall URL::IsLocalDrive(URL *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *Char; // rax
  int v3; // edx
  URL *v4; // rcx
  const unsigned __int16 *v5; // r8

  Char = URL::NextChar(this, a2);
  v3 = *Char;
  return ((unsigned __int16)(v3 - 97) <= 0x19u || (unsigned __int16)(v3 - 65) <= 0x19u)
      && (*URL::NextChar((URL *)(unsigned int)(v3 - 97), Char + 1) == 58 || *URL::NextChar(v4, v5) == 124);
}
