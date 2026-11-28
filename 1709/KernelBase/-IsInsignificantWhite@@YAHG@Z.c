/*
 * XREFs of ?IsInsignificantWhite@@YAHG@Z @ 0x1800486CC
 * Callers:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180047A10 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180047D14 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180048110 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x180048344 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsInsignificantWhite(__int16 a1)
{
  return ((a1 - 9) & 0xFFFA) == 0 && a1 != 14;
}
