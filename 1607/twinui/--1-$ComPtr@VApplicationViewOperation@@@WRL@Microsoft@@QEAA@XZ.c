/*
 * XREFs of ??1?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@QEAA@XZ @ 0x180272AB8
 * Callers:
 *     ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180090BC0 (-OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     _FullScreenPositioner::SwitchToNonFullScreenApp_::_1_::dtor$0 @ 0x1801F0F63 (_FullScreenPositioner--SwitchToNonFullScreenApp_--_1_--dtor$0.c)
 *     _FullScreenPositioner::OnApplicationViewChanged_::_1_::dtor$1 @ 0x1801F0F93 (_FullScreenPositioner--OnApplicationViewChanged_--_1_--dtor$1.c)
 *     _FullScreenPositioner::DisplaySettingsChange_::_1_::dtor$0 @ 0x1801F0FA5 (_FullScreenPositioner--DisplaySettingsChange_--_1_--dtor$0.c)
 *     _FullScreenPositioner::TabletModeChanged_::_1_::dtor$0 @ 0x1801F47E7 (_FullScreenPositioner--TabletModeChanged_--_1_--dtor$0.c)
 *     _CDesktopPositioner::_RestorePosition_::_1_::dtor$1 @ 0x1801F5DEC (_CDesktopPositioner--_RestorePosition_--_1_--dtor$1.c)
 *     _CDesktopPositioner::ResizeView_::_1_::dtor$0 @ 0x1801F5ECA (_CDesktopPositioner--ResizeView_--_1_--dtor$0.c)
 *     _CDesktopPositioner::ControlGained_::_1_::dtor$6 @ 0x1801FA248 (_CDesktopPositioner--ControlGained_--_1_--dtor$6.c)
 *     _FullScreenPositioner::ControlGainedHelper_::_1_::dtor$0 @ 0x180381452 (_FullScreenPositioner--ControlGainedHelper_--_1_--dtor$0.c)
 *     _FullScreenPositioner::FullScreenViewGetsFocus_::_1_::dtor$0 @ 0x1803817A7 (_FullScreenPositioner--FullScreenViewGetsFocus_--_1_--dtor$0.c)
 *     _FullScreenPositioner::FullScreenViewGetsFocus_::_1_::dtor$3 @ 0x1803817CB (_FullScreenPositioner--FullScreenViewGetsFocus_--_1_--dtor$3.c)
 *     _SurfaceHubPositioner::_RepositionAppViewsOnWorkAreaChange_::_1_::dtor$0 @ 0x1805004D2 (_SurfaceHubPositioner--_RepositionAppViewsOnWorkAreaChange_--_1_--dtor$0.c)
 *     _SurfaceHubPositioner::_SetDefaultLayout_::_1_::dtor$1 @ 0x1805006EC (_SurfaceHubPositioner--_SetDefaultLayout_--_1_--dtor$1.c)
 *     _CDesktopPositioner::DragCompleted_::_1_::dtor$4 @ 0x18050121C (_CDesktopPositioner--DragCompleted_--_1_--dtor$4.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012F1F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ApplicationViewOperation>::~ComPtr<ApplicationViewOperation>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             result,
             a2);
  }
  return result;
}
