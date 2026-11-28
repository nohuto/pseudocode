/*
 * XREFs of IsCharDigitW @ 0x1800B17E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsCharDigitW(unsigned __int16 a1)
{
  return ((unsigned int)adwData[abIndex[8 * abType1Digit[(unsigned __int64)a1 >> 8] + ((unsigned __int8)a1 >> 5)]] >> (a1 & 0x1F)) & 1;
}
