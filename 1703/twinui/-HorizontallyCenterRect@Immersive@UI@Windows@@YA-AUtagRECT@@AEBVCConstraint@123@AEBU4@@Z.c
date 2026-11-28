/*
 * XREFs of ?HorizontallyCenterRect@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x1804D4974
 * Callers:
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x1804D4A34 (-PositionRelativeOnSide@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_P.c)
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x1804D4B3C (-QueryRelativePosition@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU.c)
 * Callees:
 *     <none>
 */

tagRECT *__fastcall Windows::UI::Immersive::HorizontallyCenterRect(
        tagRECT *result,
        const Windows::UI::Immersive::CConstraint *container,
        const tagRECT *rcToCenter)
{
  __int64 v4; // kr00_8

  v4 = container->left + container->right - rcToCenter->right - rcToCenter->left;
  *result = *rcToCenter;
  OffsetRect(result, v4 / 2, 0);
  return result;
}
