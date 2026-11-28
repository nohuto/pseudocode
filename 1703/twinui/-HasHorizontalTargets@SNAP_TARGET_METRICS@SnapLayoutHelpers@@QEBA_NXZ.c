/*
 * XREFs of ?HasHorizontalTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ @ 0x18042764C
 * Callers:
 *     ?ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_METRICS@1@PEAU23@@Z @ 0x180427018 (-ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_ME.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SnapLayoutHelpers::SNAP_TARGET_METRICS::HasHorizontalTargets(
        SnapLayoutHelpers::SNAP_TARGET_METRICS *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( this->horizontalTargetMetrics.mouseTargetSize )
    return this->horizontalTargetMetrics.touchTargetSize != 0.0;
  return result;
}
