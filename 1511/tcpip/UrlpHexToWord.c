/*
 * XREFs of UrlpHexToWord @ 0x1C014D7F8
 * Callers:
 *     UrlpAcceptChar @ 0x1C01E6710 (UrlpAcceptChar.c)
 *     UrlpStringToULongLong @ 0x1C01E7398 (UrlpStringToULongLong.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UrlpHexToWord(unsigned __int16 a1)
{
  if ( (unsigned __int16)(a1 - 48) <= 9u )
    return (unsigned int)a1 - 48;
  if ( (unsigned __int16)(a1 - 65) > 5u )
    return (unsigned int)a1 - 87;
  return (unsigned int)a1 - 55;
}
