/*
 * XREFs of ??1?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAA@XZ @ 0x1801601E4
 * Callers:
 *     _WindowSizeConverter::EnsurePosition_::_1_::dtor$0 @ 0x18010FA2C (_WindowSizeConverter--EnsurePosition_--_1_--dtor$0.c)
 *     _CDesktopPositioner::_FixPosition_::_1_::dtor$0 @ 0x180110C84 (_CDesktopPositioner--_FixPosition_--_1_--dtor$0.c)
 *     _CDesktopPositioner::_FixPosition_::_1_::dtor$1 @ 0x180110C90 (_CDesktopPositioner--_FixPosition_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_OnSizeConstraintsChanged_::_1_::dtor$1 @ 0x180110CCC (_CDesktopPositioner--_OnSizeConstraintsChanged_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_GetLaunchPosition_::_1_::dtor$1 @ 0x180110CF0 (_CDesktopPositioner--_GetLaunchPosition_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_RestorePosition_::_1_::dtor$0 @ 0x180110D20 (_CDesktopPositioner--_RestorePosition_--_1_--dtor$0.c)
 *     _CDesktopPositioner::_GetRestorePosition_::_1_::dtor$3 @ 0x180110D80 (_CDesktopPositioner--_GetRestorePosition_--_1_--dtor$3.c)
 *     _CDesktopPositioner::_GetPreferredPosition_::_1_::dtor$2 @ 0x180110DA4 (_CDesktopPositioner--_GetPreferredPosition_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::ApplyStyleToView_::_1_::dtor$3 @ 0x1801E4678 (_CompactOverlayPositioner--ApplyStyleToView_--_1_--dtor$3.c)
 *     _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$5 @ 0x1801E56AF (_CompactOverlayPositioner--GetCompactOverlayWindowPositions_--_1_--dtor$5.c)
 *     _CompactOverlayPositioner::GetPosition_::_1_::dtor$0 @ 0x1801E588F (_CompactOverlayPositioner--GetPosition_--_1_--dtor$0.c)
 *     _CompactOverlayPositioner::GetRectFromView_::_1_::dtor$0 @ 0x1801E5A93 (_CompactOverlayPositioner--GetRectFromView_--_1_--dtor$0.c)
 *     _FullScreenPositioner::GetPosition_::_1_::dtor$0 @ 0x180264AFB (_FullScreenPositioner--GetPosition_--_1_--dtor$0.c)
 *     _FullScreenPositioner::PositionView_::_1_::dtor$1 @ 0x180264E78 (_FullScreenPositioner--PositionView_--_1_--dtor$1.c)
 *     _SurfaceHubPositioner::_OnSizeConstraintsChanged_::_1_::dtor$1 @ 0x1803E2C97 (_SurfaceHubPositioner--_OnSizeConstraintsChanged_--_1_--dtor$1.c)
 *     _SurfaceHubPositioner::_RepositionAppViewsOnWorkAreaChange_::_1_::dtor$1 @ 0x1803E306B (_SurfaceHubPositioner--_RepositionAppViewsOnWorkAreaChange_--_1_--dtor$1.c)
 *     _SurfaceHubPositioner::_SetDefaultLayout_::_1_::dtor$2 @ 0x1803E3312 (_SurfaceHubPositioner--_SetDefaultLayout_--_1_--dtor$2.c)
 *     __lambda_dfebf297673207f513ad1d27a8f830a3_::operator()_::_1_::dtor$1 @ 0x1803E3CDB (__lambda_dfebf297673207f513ad1d27a8f830a3_--operator()_--_1_--dtor$1.c)
 *     __lambda_dfebf297673207f513ad1d27a8f830a3_::operator()_::_1_::dtor$2 @ 0x1803E3CE7 (__lambda_dfebf297673207f513ad1d27a8f830a3_--operator()_--_1_--dtor$2.c)
 *     _CDesktopPositioner::DragCompleted_::_1_::dtor$2 @ 0x1803E43E0 (_CDesktopPositioner--DragCompleted_--_1_--dtor$2.c)
 *     _CDesktopPositioner::DragCompleted_::_1_::dtor$3 @ 0x1803E43EC (_CDesktopPositioner--DragCompleted_--_1_--dtor$3.c)
 *     _CDesktopPositioner::_FixPositionForLayout_::_1_::dtor$0 @ 0x1803E4B97 (_CDesktopPositioner--_FixPositionForLayout_--_1_--dtor$0.c)
 *     _CDesktopPositioner::_GetLaunchPositionForPeoplePane_::_1_::dtor$2 @ 0x1803E4F55 (_CDesktopPositioner--_GetLaunchPositionForPeoplePane_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_GetOffsetPosition_::_1_::dtor$0 @ 0x1803E506A (_CDesktopPositioner--_GetOffsetPosition_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IApplicationViewPosition>::~ComPtr<IApplicationViewPosition>(
        Microsoft::WRL::ComPtr<IApplicationViewPosition> *this)
{
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(this);
}
