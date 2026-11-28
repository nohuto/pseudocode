/*
 * XREFs of GetHiragana @ 0x1800A8D74
 * Callers:
 *     MapKanaWidth @ 0x1800701BC (MapKanaWidth.c)
 *     MapHalfKana @ 0x180070234 (MapHalfKana.c)
 *     MapFullKana @ 0x18007033C (MapFullKana.c)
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
