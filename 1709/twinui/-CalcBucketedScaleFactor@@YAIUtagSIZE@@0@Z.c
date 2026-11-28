/*
 * XREFs of ?CalcBucketedScaleFactor@@YAIUtagSIZE@@0@Z @ 0x1804A1884
 * Callers:
 *     ?GetLegacyPhoneScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z @ 0x1804A19E0 (-GetLegacyPhoneScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@UtagSIZE@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalcBucketedScaleFactor(tagSIZE resolution, tagSIZE dpi)
{
  unsigned int v2; // r8d
  int cy; // eax
  int cx; // [rsp+10h] [rbp+10h]

  cx = resolution.cx;
  v2 = 400;
  if ( 20 * ((int)(16300 * dpi.cx / 0x6900u + 16300 * dpi.cy / 0x6900u) / 2 / 0x14u) )
    v2 = 20 * ((int)(16300 * dpi.cx / 0x6900u + 16300 * dpi.cy / 0x6900u) / 2 / 0x14u);
  if ( resolution.cx <= resolution.cy )
  {
    resolution.cx = resolution.cy;
    cy = cx;
  }
  else
  {
    cy = resolution.cy;
  }
  if ( v2 <= 0x64 )
    return 100;
  do
  {
    if ( 100 * cy / v2 >= 0x180 && 100 * resolution.cx / v2 >= 0x280 )
      break;
    v2 -= 20;
  }
  while ( v2 > 0x64 );
  if ( v2 <= 0x64 )
    return 100;
  return v2;
}
