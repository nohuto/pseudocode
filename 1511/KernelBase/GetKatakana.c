/*
 * XREFs of GetKatakana @ 0x1800A9F08
 * Callers:
 *     MapKanaWidth @ 0x18006CB5C (MapKanaWidth.c)
 *     MapHalfKana @ 0x18006CBD4 (MapHalfKana.c)
 *     MapFullKana @ 0x18006CCD8 (MapFullKana.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetKatakana(unsigned __int16 a1)
{
  if ( (unsigned __int16)(a1 - 12353) > 0x5Du || a1 > 0x3096u && a1 < 0x309Du )
    return a1;
  else
    return (unsigned int)a1 + 96;
}
