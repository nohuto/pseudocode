/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ @ 0x18000E284
 * Callers:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180004C38 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     SHLoadIndirectStringInternal @ 0x18000A5D0 (SHLoadIndirectStringInternal.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180025740 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?ResultFromHeapFree@@YAJPEAX@Z @ 0x18002D338 (-ResultFromHeapFree@@YAJPEAX@Z.c)
 *     GetAcceptLanguagesA @ 0x1800A1300 (GetAcceptLanguagesA.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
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
