/*
 * XREFs of ??1?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAA@XZ @ 0x180272A58
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x1800E9600 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     _CApplicationManager::ApplyOperation_::_1_::dtor$0 @ 0x1801EF82A (_CApplicationManager--ApplyOperation_--_1_--dtor$0.c)
 *     _FullScreenPositioner::DisplaySettingsChange_::_1_::dtor$1 @ 0x1801F0FB1 (_FullScreenPositioner--DisplaySettingsChange_--_1_--dtor$1.c)
 *     _CFrameApplicationPresentation::_AddTaskToQueue__lambda_75ecb61212cbd325c11a4ad813499630____::_1_::dtor$0 @ 0x1801F233D (_CFrameApplicationPresentation--_AddTaskToQueue__lambda_75ecb61212cbd325c11a4ad813499630____--_1.c)
 *     _CFrameApplicationPresentation::SetPosition_::_1_::dtor$0 @ 0x1801F2514 (_CFrameApplicationPresentation--SetPosition_--_1_--dtor$0.c)
 *     _CFrameApplicationPresentation::SetPosition_::_1_::dtor$1 @ 0x1801F2520 (_CFrameApplicationPresentation--SetPosition_--_1_--dtor$1.c)
 *     _WindowSizeConverter::EnsurePosition_::_1_::dtor$0 @ 0x1801F4650 (_WindowSizeConverter--EnsurePosition_--_1_--dtor$0.c)
 *     _CDesktopPositioner::_FixPosition_::_1_::dtor$0 @ 0x1801F5D56 (_CDesktopPositioner--_FixPosition_--_1_--dtor$0.c)
 *     _CDesktopPositioner::_FixPosition_::_1_::dtor$1 @ 0x1801F5D62 (_CDesktopPositioner--_FixPosition_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_OnSizeConstraintsChanged_::_1_::dtor$1 @ 0x1801F5DA4 (_CDesktopPositioner--_OnSizeConstraintsChanged_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_GetRestorePosition_::_1_::dtor$2 @ 0x1801F5DCE (_CDesktopPositioner--_GetRestorePosition_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_RestorePosition_::_1_::dtor$0 @ 0x1801F5DE0 (_CDesktopPositioner--_RestorePosition_--_1_--dtor$0.c)
 *     _CDesktopPositioner::_GetPreferredPosition_::_1_::dtor$2 @ 0x1801F5E22 (_CDesktopPositioner--_GetPreferredPosition_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_GetLaunchPosition_::_1_::dtor$1 @ 0x1801F5E40 (_CDesktopPositioner--_GetLaunchPosition_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_FixPositionForLayout_::_1_::dtor$0 @ 0x1801FA17C (_CDesktopPositioner--_FixPositionForLayout_--_1_--dtor$0.c)
 *     __lambda_07e5f686dfdeb06227a1526bda07edbe_::operator()_::_1_::dtor$0 @ 0x1801FA28F (__lambda_07e5f686dfdeb06227a1526bda07edbe_--operator()_--_1_--dtor$0.c)
 *     __lambda_07e5f686dfdeb06227a1526bda07edbe_::operator()_::_1_::dtor$1 @ 0x1801FA29B (__lambda_07e5f686dfdeb06227a1526bda07edbe_--operator()_--_1_--dtor$1.c)
 *     _CWin32ApplicationView::ApplyOperation_::_1_::dtor$0 @ 0x1801FA39F (_CWin32ApplicationView--ApplyOperation_--_1_--dtor$0.c)
 *     _FrameWrapper::SetHostedPos_::_1_::dtor$0 @ 0x1802AA6D2 (_FrameWrapper--SetHostedPos_--_1_--dtor$0.c)
 *     _FrameWrapper::SetHostedPos_::_1_::dtor$1 @ 0x1802AA6DE (_FrameWrapper--SetHostedPos_--_1_--dtor$1.c)
 *     _FullScreenPositioner::ControlGainedHelper_::_1_::dtor$1 @ 0x18038145E (_FullScreenPositioner--ControlGainedHelper_--_1_--dtor$1.c)
 *     _FullScreenPositioner::FullScreenViewGetsFocus_::_1_::dtor$1 @ 0x1803817B3 (_FullScreenPositioner--FullScreenViewGetsFocus_--_1_--dtor$1.c)
 *     _FullScreenPositioner::GetPosition_::_1_::dtor$0 @ 0x180381A61 (_FullScreenPositioner--GetPosition_--_1_--dtor$0.c)
 *     _SurfaceHubPositioner::_OnSizeConstraintsChanged_::_1_::dtor$1 @ 0x180500108 (_SurfaceHubPositioner--_OnSizeConstraintsChanged_--_1_--dtor$1.c)
 *     _SurfaceHubPositioner::_RepositionAppViewsOnWorkAreaChange_::_1_::dtor$1 @ 0x1805004DE (_SurfaceHubPositioner--_RepositionAppViewsOnWorkAreaChange_--_1_--dtor$1.c)
 *     _SurfaceHubPositioner::_SetDefaultLayout_::_1_::dtor$2 @ 0x1805006F8 (_SurfaceHubPositioner--_SetDefaultLayout_--_1_--dtor$2.c)
 *     _CDesktopPositioner::DragCompleted_::_1_::dtor$2 @ 0x180501204 (_CDesktopPositioner--DragCompleted_--_1_--dtor$2.c)
 *     _CDesktopPositioner::DragCompleted_::_1_::dtor$3 @ 0x180501210 (_CDesktopPositioner--DragCompleted_--_1_--dtor$3.c)
 *     _CDesktopPositioner::_GetOffsetPosition_::_1_::dtor$0 @ 0x1805014C8 (_CDesktopPositioner--_GetOffsetPosition_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationViewPosition>::~ComPtr<IApplicationViewPosition>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(a1);
}
