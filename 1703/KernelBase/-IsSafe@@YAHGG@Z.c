/*
 * XREFs of ?IsSafe@@YAHGG@Z @ 0x180035244
 * Callers:
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x180006598 (-IsEscapedOctetW@@YAHPEBG@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180032510 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x1800329EC (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180034090 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180034894 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034D90 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     UrlIsW @ 0x1800350A0 (UrlIsW.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x180062218 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800B2890 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSafe(unsigned __int16 a1, unsigned __int16 a2)
{
  return (unsigned __int16)(a1 - 32) <= 0x5Fu && (a2 & *(_WORD *)&byte_180191B60[2 * a1 - 64]) != 0;
}
