/*
 * XREFs of sub_1804A3DD4 @ 0x1804A3DD4
 * Callers:
 *     sub_1804A3060 @ 0x1804A3060 (sub_1804A3060.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804A3DD4(
        __int64 a1,
        __int64 a2,
        signed int a3,
        int a4,
        WORD *pwHue,
        WORD *pwLuminance,
        WORD *pwSaturation)
{
  unsigned int v7; // ebx

  v7 = 1;
  if ( (unsigned int)a3 > 0x11 || a4 < 0 || a4 >= *(_DWORD *)(a2 + 80LL * a3) )
  {
    *pwHue = 0;
    *pwSaturation = 0;
    *pwLuminance = 0;
  }
  else
  {
    v7 = 0;
    ColorRGBToHLS(*(_DWORD *)(a2 + 4 * (a4 + 20LL * a3) + 8), pwHue, pwLuminance, pwSaturation);
  }
  return v7;
}
