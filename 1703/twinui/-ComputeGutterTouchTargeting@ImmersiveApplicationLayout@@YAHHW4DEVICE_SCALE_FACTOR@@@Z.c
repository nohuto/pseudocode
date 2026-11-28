/*
 * XREFs of ?ComputeGutterTouchTargeting@ImmersiveApplicationLayout@@YAHHW4DEVICE_SCALE_FACTOR@@@Z @ 0x1804AE384
 * Callers:
 *     ?AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z @ 0x18046E910 (-AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ImmersiveApplicationLayout::ComputeGutterTouchTargeting(
        int cxGutter,
        DEVICE_SCALE_FACTOR scaleFactor)
{
  const ImmersiveApplicationLayout::LAYOUTENV_GUTTERMETRICS_OVERRIDE_MAP *v2; // r9
  unsigned int v3; // r11d
  int v4; // r10d

  v2 = ImmersiveApplicationLayout::c_rgLayoutEnvToGutterMetricsOverrideMap;
  v3 = 184;
  v4 = 0;
  while ( cxGutter != scaleFactor * v2->cxGutter / 100 )
  {
    ++v4;
    ++v2;
    if ( v4 )
      return v3;
  }
  return (unsigned int)v2->nTouchTargeting;
}
