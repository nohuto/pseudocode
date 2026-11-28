/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ @ 0x180009860
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180005840 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     SHLoadIndirectStringInternal @ 0x18000AB40 (SHLoadIndirectStringInternal.c)
 *     ?ResultFromHeapFree@@YAJPEAX@Z @ 0x18001F358 (-ResultFromHeapFree@@YAJPEAX@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180035BC0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180048240 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800488D0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180061EF8 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     GetAcceptLanguagesA @ 0x1800B1B10 (GetAcceptLanguagesA.c)
 * Callees:
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 */

signed int ResultFromKnownLastError(void)
{
  signed int result; // eax

  result = GetLastError();
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result >= 0 )
    return -2147467259;
  return result;
}
