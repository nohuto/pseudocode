/*
 * XREFs of ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1804AE404
 * Callers:
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804AE3D8 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804AE4A4 (-ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 */

__int64 __fastcall ImmersiveApplicationLayout::ComputeGutterWidth(
        tagSIZE sizeWorkArea,
        DEVICE_SCALE_FACTOR scaleFactor)
{
  int cx; // ebx
  unsigned __int32 v4; // edi
  int *p_cyWorkArea; // rax
  int v6; // ecx
  int cy; // [rsp+34h] [rbp+Ch]

  cy = sizeWorkArea.cy;
  cx = sizeWorkArea.cx;
  v4 = scaleFactor * (IsPPIEdition() ? 28 : 20) / 100;
  if ( !IsPPIEdition() )
  {
    p_cyWorkArea = &ImmersiveApplicationLayout::c_rgLayoutEnvToGutterMetricsOverrideMap[0].cyWorkArea;
    v6 = 0;
    while ( cx != *(p_cyWorkArea - 2)
         || *((_BYTE *)p_cyWorkArea - 4) && cy != *p_cyWorkArea
         || scaleFactor != p_cyWorkArea[1] )
    {
      ++v6;
      p_cyWorkArea += 6;
      if ( v6 )
        return v4;
    }
    return (unsigned __int32)(scaleFactor * p_cyWorkArea[2] / 100);
  }
  return v4;
}
