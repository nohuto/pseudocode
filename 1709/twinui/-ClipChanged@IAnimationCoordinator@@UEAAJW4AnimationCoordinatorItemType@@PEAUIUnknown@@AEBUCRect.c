/*
 * XREFs of ?ClipChanged@IAnimationCoordinator@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@AEBUCRect@Geometry@@PEA_N@Z @ 0x1800B9E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IAnimationCoordinator::ClipChanged(
        IAnimationCoordinator *this,
        AnimationCoordinatorItemType type,
        IUnknown *pItemHandler,
        const Geometry::CRect *newPosition,
        bool *doDefaultAction)
{
  *doDefaultAction = 1;
  return 0LL;
}
