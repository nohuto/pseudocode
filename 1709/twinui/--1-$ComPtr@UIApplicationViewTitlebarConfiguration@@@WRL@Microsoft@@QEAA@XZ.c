/*
 * XREFs of ??1?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAA@XZ @ 0x1801601EC
 * Callers:
 *     _WindowSizeConverter::ConvertWithViewInfo_::_1_::dtor$2 @ 0x18010FA14 (_WindowSizeConverter--ConvertWithViewInfo_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_RestorePosition_::_1_::dtor$2 @ 0x180110D38 (_CDesktopPositioner--_RestorePosition_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_GetDefaultSizeForRect_::_1_::dtor$0 @ 0x180110DB0 (_CDesktopPositioner--_GetDefaultSizeForRect_--_1_--dtor$0.c)
 *     _CDesktopPositioner::_FixRectForWorkArea_::_1_::dtor$1 @ 0x1801121C1 (_CDesktopPositioner--_FixRectForWorkArea_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::ApplyStyleToView_::_1_::dtor$2 @ 0x1801E466C (_CompactOverlayPositioner--ApplyStyleToView_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::GetChromeConfigurationForView_::_1_::dtor$1 @ 0x1801E532C (_CompactOverlayPositioner--GetChromeConfigurationForView_--_1_--dtor$1.c)
 *     _FullScreenPositioner::PositionView_::_1_::dtor$2 @ 0x180264E84 (_FullScreenPositioner--PositionView_--_1_--dtor$2.c)
 *     _SurfaceHubPositioner::_SetDefaultLayout_::_1_::dtor$3 @ 0x1803E331E (_SurfaceHubPositioner--_SetDefaultLayout_--_1_--dtor$3.c)
 *     _CDesktopPositioner::_CalculateTaskbarFlyoutPosition_::_1_::dtor$1 @ 0x1803E4793 (_CDesktopPositioner--_CalculateTaskbarFlyoutPosition_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_ControlGainedHelper_::_1_::dtor$1 @ 0x1803E492E (_CDesktopPositioner--_ControlGainedHelper_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::~ComPtr<IApplicationViewTitlebarConfiguration>(
        Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> *this)
{
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(this);
}
