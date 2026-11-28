/*
 * XREFs of ?IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QEBA_NMM@Z @ 0x1804D73B0
 * Callers:
 *     ?GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1804D97B8 (-GetCompatibilityForNewDesktop@DesktopMatcher@@CAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibili.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GridWorkspaceWorker::IsGridSizeLargerOrEqualThan(GridWorkspaceWorker *this, float a2, float a3)
{
  return (float)*((int *)this + 4) >= a2 && (float)*((int *)this + 5) >= a3;
}
