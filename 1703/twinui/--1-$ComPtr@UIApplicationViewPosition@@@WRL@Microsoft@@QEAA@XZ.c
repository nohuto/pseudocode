/*
 * XREFs of ??1?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAA@XZ @ 0x180188E6C
 * Callers:
 *     _CDesktopPositioner::_FixPosition_::_1_::dtor$0 @ 0x18013EFF6 (_CDesktopPositioner--_FixPosition_--_1_--dtor$0.c)
 *     _CDesktopPositioner::_FixPosition_::_1_::dtor$1 @ 0x18013F002 (_CDesktopPositioner--_FixPosition_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_OnSizeConstraintsChanged_::_1_::dtor$1 @ 0x18013F03E (_CDesktopPositioner--_OnSizeConstraintsChanged_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_GetLaunchPosition_::_1_::dtor$1 @ 0x18013F056 (_CDesktopPositioner--_GetLaunchPosition_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_RestorePosition_::_1_::dtor$0 @ 0x18013F086 (_CDesktopPositioner--_RestorePosition_--_1_--dtor$0.c)
 *     _CDesktopPositioner::_GetRestorePosition_::_1_::dtor$3 @ 0x18013F0CE (_CDesktopPositioner--_GetRestorePosition_--_1_--dtor$3.c)
 *     _CDesktopPositioner::_GetPreferredPosition_::_1_::dtor$2 @ 0x18013F0F2 (_CDesktopPositioner--_GetPreferredPosition_--_1_--dtor$2.c)
 *     _WindowSizeConverter::EnsurePosition_::_1_::dtor$0 @ 0x18013FB5C (_WindowSizeConverter--EnsurePosition_--_1_--dtor$0.c)
 *     _FullScreenPositioner::DisplaySettingsChange_::_1_::dtor$1 @ 0x18013FC88 (_FullScreenPositioner--DisplaySettingsChange_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::ApplyStyleToView_::_1_::dtor$3 @ 0x180202F09 (_CompactOverlayPositioner--ApplyStyleToView_--_1_--dtor$3.c)
 *     _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$5 @ 0x180203F25 (_CompactOverlayPositioner--GetCompactOverlayWindowPositions_--_1_--dtor$5.c)
 *     _CompactOverlayPositioner::GetPosition_::_1_::dtor$0 @ 0x18020403F (_CompactOverlayPositioner--GetPosition_--_1_--dtor$0.c)
 *     _CompactOverlayPositioner::GetRectFromView_::_1_::dtor$0 @ 0x180204243 (_CompactOverlayPositioner--GetRectFromView_--_1_--dtor$0.c)
 *     _FullScreenPositioner::ControlGainedHelper_::_1_::dtor$1 @ 0x18027FDBB (_FullScreenPositioner--ControlGainedHelper_--_1_--dtor$1.c)
 *     _FullScreenPositioner::FullScreenViewGetsFocus_::_1_::dtor$1 @ 0x18028013A (_FullScreenPositioner--FullScreenViewGetsFocus_--_1_--dtor$1.c)
 *     _FullScreenPositioner::GetPosition_::_1_::dtor$0 @ 0x1802803CB (_FullScreenPositioner--GetPosition_--_1_--dtor$0.c)
 *     _SurfaceHubPositioner::_OnSizeConstraintsChanged_::_1_::dtor$1 @ 0x180418374 (_SurfaceHubPositioner--_OnSizeConstraintsChanged_--_1_--dtor$1.c)
 *     _SurfaceHubPositioner::_RepositionAppViewsOnWorkAreaChange_::_1_::dtor$1 @ 0x180418747 (_SurfaceHubPositioner--_RepositionAppViewsOnWorkAreaChange_--_1_--dtor$1.c)
 *     _SurfaceHubPositioner::_SetDefaultLayout_::_1_::dtor$2 @ 0x1804189E6 (_SurfaceHubPositioner--_SetDefaultLayout_--_1_--dtor$2.c)
 *     __lambda_dfebf297673207f513ad1d27a8f830a3_::operator()_::_1_::dtor$1 @ 0x180419397 (__lambda_dfebf297673207f513ad1d27a8f830a3_--operator()_--_1_--dtor$1.c)
 *     __lambda_dfebf297673207f513ad1d27a8f830a3_::operator()_::_1_::dtor$2 @ 0x1804193A3 (__lambda_dfebf297673207f513ad1d27a8f830a3_--operator()_--_1_--dtor$2.c)
 *     _CDesktopPositioner::DragCompleted_::_1_::dtor$2 @ 0x180419AA0 (_CDesktopPositioner--DragCompleted_--_1_--dtor$2.c)
 *     _CDesktopPositioner::DragCompleted_::_1_::dtor$3 @ 0x180419AAC (_CDesktopPositioner--DragCompleted_--_1_--dtor$3.c)
 *     _CDesktopPositioner::_FixPositionForLayout_::_1_::dtor$0 @ 0x18041A0DB (_CDesktopPositioner--_FixPositionForLayout_--_1_--dtor$0.c)
 *     _CDesktopPositioner::_GetOffsetPosition_::_1_::dtor$0 @ 0x18041A4F6 (_CDesktopPositioner--_GetOffsetPosition_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IApplicationViewPosition>::~ComPtr<IApplicationViewPosition>(
        Microsoft::WRL::ComPtr<IApplicationViewPosition> *this)
{
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(this);
}
