/*
 * XREFs of ?HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x1804275C0
 * Callers:
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x18041FFA0 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SnapLayoutHelpers::HasComplementaryVerticalEdge(
        int sourceRegion,
        SnapRegion targetRegion,
        SnapLayoutHelpers::Edge *pTargetEdge)
{
  SnapLayoutHelpers::Edge v3; // r10d

  if ( pTargetEdge )
    *pTargetEdge = None;
  v3 = None;
  if ( sourceRegion != targetRegion )
  {
    if ( sourceRegion == 1 )
    {
LABEL_9:
      if ( (unsigned int)(targetRegion - 3) <= 2 )
        v3 = TraceLogging;
      goto LABEL_11;
    }
    if ( sourceRegion <= 2 )
      goto LABEL_11;
    if ( sourceRegion > 5 )
    {
      if ( sourceRegion <= 6 || sourceRegion > 8 )
        goto LABEL_11;
      goto LABEL_9;
    }
    if ( targetRegion == Telemetry || (unsigned int)(targetRegion - 7) <= 1 )
      v3 = TraceLogging|Telemetry;
  }
LABEL_11:
  if ( pTargetEdge )
    *pTargetEdge = v3;
  return v3 != None;
}
