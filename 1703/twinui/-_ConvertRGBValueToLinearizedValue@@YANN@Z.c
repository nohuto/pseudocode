/*
 * XREFs of ?_ConvertRGBValueToLinearizedValue@@YANN@Z @ 0x1804D2590
 * Callers:
 *     ?_CalculateLuminosity@@YANK@Z @ 0x1804D2518 (-_CalculateLuminosity@@YANK@Z.c)
 * Callees:
 *     pow_0 @ 0x180128108 (pow_0.c)
 */

double __fastcall _ConvertRGBValueToLinearizedValue(long double rgbVal)
{
  double v1; // xmm2_8

  v1 = rgbVal / 255.0;
  if ( rgbVal / 255.0 > 0.03928 )
    return pow_0((v1 + 0.055) / 1.055, 2.4);
  else
    return v1 / 12.92;
}
