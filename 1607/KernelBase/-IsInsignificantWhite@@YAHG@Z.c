/*
 * XREFs of ?IsInsignificantWhite@@YAHG@Z @ 0x18003495C
 * Callers:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x1800339B0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180033EC4 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x1800342D4 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x180034520 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsInsignificantWhite(__int16 a1)
{
  return ((a1 - 9) & 0xFFFA) == 0 && a1 != 14;
}
