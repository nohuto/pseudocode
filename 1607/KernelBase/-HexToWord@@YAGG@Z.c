/*
 * XREFs of ?HexToWord@@YAGG@Z @ 0x180054718
 * Callers:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x1800339B0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034798 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180054030 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x180055844 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HexToWord(unsigned __int16 a1)
{
  if ( (unsigned __int16)(a1 - 48) <= 9u )
    return (unsigned int)a1 - 48;
  if ( (unsigned __int16)(a1 - 65) <= 5u )
    return (unsigned int)a1 - 55;
  if ( (unsigned __int16)(a1 - 97) > 5u )
    return 0xFFFFLL;
  return (unsigned int)a1 - 87;
}
