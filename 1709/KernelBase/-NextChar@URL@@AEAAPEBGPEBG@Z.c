/*
 * XREFs of ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18004784C
 * Callers:
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180005F74 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180047870 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x1800479D4 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180047A10 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180047BC4 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x180047C8C (-DetectPath@URL@@QEAAHXZ.c)
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x180047CC4 (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180047D14 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180047EEC (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180047FC4 (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DefaultDetectServer@URL@@AEAAHXZ @ 0x180048060 (-DefaultDetectServer@URL@@AEAAHXZ.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x1800480BC (-DetectServer@URL@@QEAAHXZ.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180048110 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x1800482E0 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x180048388 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18004A718 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800B4670 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800B482C (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall URL::NextChar(URL *this, const unsigned __int16 *a2)
{
  while ( ((*a2 - 9) & 0xFFFA) == 0 && *a2 != 14 )
    ++a2;
  return a2;
}
