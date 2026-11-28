/*
 * XREFs of GetKatakana @ 0x1800BB30C
 * Callers:
 *     MapKanaWidth @ 0x18006FC34 (MapKanaWidth.c)
 *     MapHalfKana @ 0x18006FCA8 (MapHalfKana.c)
 *     MapFullKana @ 0x18006FDA8 (MapFullKana.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetKatakana(int a1)
{
  if ( (unsigned __int16)(a1 - 12353) > 0x5Du || (unsigned __int16)a1 > 0x3096u && (unsigned __int16)a1 < 0x309Du )
    return (unsigned __int16)a1;
  else
    return (unsigned int)(a1 + 96);
}
