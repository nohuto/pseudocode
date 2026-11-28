/*
 * XREFs of ?IsSafe@@YAHGG@Z @ 0x1800489B0
 * Callers:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180047A10 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180048110 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180048558 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     UrlIsW @ 0x180048820 (UrlIsW.c)
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x18004ACA8 (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18004B530 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x18006A358 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800B4978 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x1800B4D90 (-IsEscapedOctetW@@YAHPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSafe(unsigned __int16 a1, unsigned __int16 a2)
{
  return (unsigned __int16)(a1 - 32) <= 0x5Fu && (a2 & word_1801A56B0[a1 - 32]) != 0;
}
