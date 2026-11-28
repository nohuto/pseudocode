/*
 * XREFs of ??1?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@QEAA@XZ @ 0x180274958
 * Callers:
 *     _CDesktopPositioner::_GetRestorePosition_::_1_::dtor$1 @ 0x1801F5DC2 (_CDesktopPositioner--_GetRestorePosition_--_1_--dtor$1.c)
 *     _CDesktopPositioner::GetPosition_::_1_::dtor$0 @ 0x1801F5EA0 (_CDesktopPositioner--GetPosition_--_1_--dtor$0.c)
 *     _CDesktopPositioner::ResizeView_::_1_::dtor$1 @ 0x1801F5ED6 (_CDesktopPositioner--ResizeView_--_1_--dtor$1.c)
 *     __lambda_75ecb61212cbd325c11a4ad813499630_::operator()_::_1_::dtor$0 @ 0x1801F9FCD (__lambda_75ecb61212cbd325c11a4ad813499630_--operator()_--_1_--dtor$0.c)
 *     _CWin32ApplicationView::SetPosition_::_1_::dtor$1 @ 0x1801FA3BD (_CWin32ApplicationView--SetPosition_--_1_--dtor$1.c)
 *     _BadgeWindowController::EnsureValidBadgeRect_::_1_::dtor$0 @ 0x18035638A (_BadgeWindowController--EnsureValidBadgeRect_--_1_--dtor$0.c)
 *     _SurfaceHubPositioner::GetPosition_::_1_::dtor$0 @ 0x1804FF647 (_SurfaceHubPositioner--GetPosition_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::~ComPtr<IApplicationViewArrangePosition>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(a1);
}
