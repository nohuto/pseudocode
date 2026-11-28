/*
 * XREFs of IsCharXDigitW @ 0x1800A0220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsCharXDigitW(unsigned __int16 a1)
{
  int v1; // eax
  int v2; // r8d

  v1 = HIBYTE(a1);
  if ( v1 )
  {
    v2 = 74;
    if ( v1 != 255 )
      v2 = 0;
  }
  else
  {
    v2 = 73;
  }
  return ((unsigned int)adwData[abIndex[8 * v2 + (((unsigned __int64)a1 >> 5) & 7)]] >> (a1 & 0x1F)) & 1;
}
