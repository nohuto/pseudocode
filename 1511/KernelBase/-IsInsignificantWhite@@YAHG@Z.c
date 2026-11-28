/*
 * XREFs of ?IsInsignificantWhite@@YAHG@Z @ 0x180024E2C
 * Callers:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180023F30 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180024330 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180024744 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x18002498C (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsInsignificantWhite(__int16 a1)
{
  return ((a1 - 9) & 0xFFFA) == 0 && a1 != 14;
}
