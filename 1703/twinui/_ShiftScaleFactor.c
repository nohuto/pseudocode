/*
 * XREFs of _ShiftScaleFactor @ 0x1800F84C4
 * Callers:
 *     ?GetStartTilesScaleFactor@@YAXAEBU_DPI_INFORMATION@@PEAI@Z @ 0x1800F838C (-GetStartTilesScaleFactor@@YAXAEBU_DPI_INFORMATION@@PEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ShiftScaleFactor(unsigned int scaleFactor, int nShift)
{
  unsigned int v2; // eax
  const unsigned int *v3; // r8
  unsigned int v4; // eax

  v2 = 0;
  v3 = s_rgScaleFactors;
  do
  {
    if ( *v3 == scaleFactor )
      break;
    ++v2;
    ++v3;
  }
  while ( v2 < 4 );
  v4 = nShift + v2;
  if ( v4 < 4 )
    return s_rgScaleFactors[v4];
  return scaleFactor;
}
