/*
 * XREFs of GetHiragana @ 0x1800BDA38
 * Callers:
 *     MapKanaWidth @ 0x180076B08 (MapKanaWidth.c)
 *     MapHalfKana @ 0x180076B7C (MapHalfKana.c)
 *     MapFullKana @ 0x180076C78 (MapFullKana.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetHiragana(int a1)
{
  if ( (unsigned __int16)(a1 - 12449) > 0x5Du || (unsigned __int16)a1 > 0x30F6u && (unsigned __int16)a1 < 0x30FDu )
    return (unsigned __int16)a1;
  else
    return (unsigned int)(a1 - 96);
}
