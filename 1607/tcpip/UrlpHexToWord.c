/*
 * XREFs of UrlpHexToWord @ 0x1C01575CC
 * Callers:
 *     UrlpAcceptChar @ 0x1C01F7778 (UrlpAcceptChar.c)
 *     UrlpStringToULongLong @ 0x1C01F83FC (UrlpStringToULongLong.c)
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
