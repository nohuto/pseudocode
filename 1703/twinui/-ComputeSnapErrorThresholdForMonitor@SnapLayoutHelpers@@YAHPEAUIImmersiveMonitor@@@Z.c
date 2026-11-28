/*
 * XREFs of ?ComputeSnapErrorThresholdForMonitor@SnapLayoutHelpers@@YAHPEAUIImmersiveMonitor@@@Z @ 0x180426224
 * Callers:
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x180426C4C (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SnapLayoutHelpers::ComputeSnapErrorThresholdForMonitor(IImmersiveMonitor *pMonitor)
{
  unsigned int v1; // ebx
  unsigned int dpi; // [rsp+30h] [rbp+8h] BYREF
  unsigned int dpiY; // [rsp+38h] [rbp+10h] BYREF

  v1 = 5;
  if ( pMonitor->GetEffectiveDpi(pMonitor, &dpi, &dpiY) >= 0 )
    return (unsigned int)MulDiv(5, dpi, 96);
  return v1;
}
