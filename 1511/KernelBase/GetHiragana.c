/*
 * XREFs of GetHiragana @ 0x1800A9ED4
 * Callers:
 *     MapKanaWidth @ 0x18006CB5C (MapKanaWidth.c)
 *     MapHalfKana @ 0x18006CBD4 (MapHalfKana.c)
 *     MapFullKana @ 0x18006CCD8 (MapFullKana.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetHiragana(unsigned __int16 a1)
{
  if ( (unsigned __int16)(a1 - 12449) > 0x5Du || a1 > 0x30F6u && a1 < 0x30FDu )
    return a1;
  else
    return (unsigned int)a1 - 96;
}
