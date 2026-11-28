/*
 * XREFs of GetKatakana @ 0x1800BDA64
 * Callers:
 *     MapKanaWidth @ 0x180076B08 (MapKanaWidth.c)
 *     MapHalfKana @ 0x180076B7C (MapHalfKana.c)
 *     MapFullKana @ 0x180076C78 (MapFullKana.c)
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
