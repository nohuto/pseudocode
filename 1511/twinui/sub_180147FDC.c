/*
 * XREFs of sub_180147FDC @ 0x180147FDC
 * Callers:
 *     sub_18008F9F0 @ 0x18008F9F0 (sub_18008F9F0.c)
 *     sub_1803F2F80 @ 0x1803F2F80 (sub_1803F2F80.c)
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 */

__int64 __fastcall sub_180147FDC(unsigned int a1)
{
  LANGID v2; // ax
  LANGID ThreadUILanguage; // ax

  if ( a1 == 1 )
    return 8;
  if ( a1 != 2 )
  {
    if ( a1 == 3 )
    {
      ThreadUILanguage = GetThreadUILanguage();
      return 8 - (unsigned int)((unsigned int)sub_18005CB94(ThreadUILanguage) != 0);
    }
    if ( a1 == 4 )
    {
      v2 = GetThreadUILanguage();
      return (unsigned int)((unsigned int)sub_18005CB94(v2) != 0) + 7;
    }
    if ( a1 != 5 )
    {
      if ( a1 != 6 )
        return a1;
      return 8;
    }
  }
  return 7;
}
