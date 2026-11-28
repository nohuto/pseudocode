/*
 * XREFs of ?HasCornerTargets@SNAP_TARGET_METRICS@SnapLayoutHelpers@@QEBA_NXZ @ 0x180427620
 * Callers:
 *     ?ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_METRICS@1@PEAU23@@Z @ 0x180427018 (-ExtendToMonitorEdges@SnapLayoutHelpers@@YAXAEBUCRect@Geometry@@W4SnapRegion@@AEBUSNAP_TARGET_ME.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SnapLayoutHelpers::SNAP_TARGET_METRICS::HasCornerTargets(
        SnapLayoutHelpers::SNAP_TARGET_METRICS *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( this->cornerTargetMetrics.cxMouseTarget
    && this->cornerTargetMetrics.cyMouseTarget
    && this->cornerTargetMetrics.cxTouchTargetRatio != 0.0 )
  {
    return this->cornerTargetMetrics.cyTouchTargetRatio != 0.0;
  }
  return result;
}
