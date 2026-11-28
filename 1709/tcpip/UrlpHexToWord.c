/*
 * XREFs of UrlpHexToWord @ 0x1C01648C0
 * Callers:
 *     UrlpAcceptChar @ 0x1C0220264 (UrlpAcceptChar.c)
 *     UrlpStringToULongLong @ 0x1C0220EFC (UrlpStringToULongLong.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UrlpHexToWord(int a1)
{
  __int64 result; // rax

  if ( (unsigned __int16)(a1 - 48) <= 9u )
    return (unsigned int)(a1 - 48);
  result = (unsigned int)(a1 - 55);
  if ( (unsigned __int16)(a1 - 65) > 5u )
    return (unsigned int)(a1 - 87);
  return result;
}
