/*
 * XREFs of ??1?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAA@XZ @ 0x180272A64
 * Callers:
 *     _CApplicationManager::ApplyOperation_::_1_::dtor$1 @ 0x1801EF836 (_CApplicationManager--ApplyOperation_--_1_--dtor$1.c)
 *     _CImmersiveApp::SetViewPosition_::_1_::dtor$1 @ 0x1801F15C6 (_CImmersiveApp--SetViewPosition_--_1_--dtor$1.c)
 *     _CFrameApplicationPresentation::SetTitlebarConfiguration_::_1_::dtor$0 @ 0x1801F2295 (_CFrameApplicationPresentation--SetTitlebarConfiguration_--_1_--dtor$0.c)
 *     _CFrameApplicationPresentation::SetTitlebarConfiguration_::_1_::dtor$1 @ 0x1801F22A1 (_CFrameApplicationPresentation--SetTitlebarConfiguration_--_1_--dtor$1.c)
 *     _CFrameApplicationPresentation::_AddTaskToQueue__lambda_fabf64ac57126d8e8520fba41ac70454____::_1_::dtor$0 @ 0x1801F2307 (_CFrameApplicationPresentation--_AddTaskToQueue__lambda_fabf64ac57126d8e8520fba41ac70454____--_1.c)
 *     _FullScreenPositioner::TabletModeChanged_::_1_::dtor$1 @ 0x1801F47F3 (_FullScreenPositioner--TabletModeChanged_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_RestorePosition_::_1_::dtor$2 @ 0x1801F5DF8 (_CDesktopPositioner--_RestorePosition_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_GetDefaultSizeForRect_::_1_::dtor$0 @ 0x1801F5E76 (_CDesktopPositioner--_GetDefaultSizeForRect_--_1_--dtor$0.c)
 *     _WindowSizeConverter::ConvertWithViewInfo_::_1_::dtor$2 @ 0x1801F9F4B (_WindowSizeConverter--ConvertWithViewInfo_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_FixRectForWorkArea_::_1_::dtor$1 @ 0x1801FA1DC (_CDesktopPositioner--_FixRectForWorkArea_--_1_--dtor$1.c)
 *     _CDesktopPositioner::ControlGained_::_1_::dtor$7 @ 0x1801FA254 (_CDesktopPositioner--ControlGained_--_1_--dtor$7.c)
 *     _FullScreenPositioner::ControlGainedHelper_::_1_::dtor$2 @ 0x18038146A (_FullScreenPositioner--ControlGainedHelper_--_1_--dtor$2.c)
 *     _FullScreenPositioner::FullScreenViewGetsFocus_::_1_::dtor$2 @ 0x1803817BF (_FullScreenPositioner--FullScreenViewGetsFocus_--_1_--dtor$2.c)
 *     _SurfaceHubPositioner::_SetDefaultLayout_::_1_::dtor$3 @ 0x180500704 (_SurfaceHubPositioner--_SetDefaultLayout_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::~ComPtr<IApplicationViewTitlebarConfiguration>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(a1);
}
