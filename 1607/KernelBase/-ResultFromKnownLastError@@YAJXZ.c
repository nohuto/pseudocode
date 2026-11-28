/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ @ 0x18001A6BC
 * Callers:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180005FDC (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?ResultFromHeapFree@@YAJPEAX@Z @ 0x18000F19C (-ResultFromHeapFree@@YAJPEAX@Z.c)
 *     SHLoadIndirectStringInternal @ 0x180018100 (SHLoadIndirectStringInternal.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180034F80 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     GetAcceptLanguagesA @ 0x1800A0470 (GetAcceptLanguagesA.c)
 * Callees:
 *     GetLastError @ 0x180026E20 (GetLastError.c)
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
