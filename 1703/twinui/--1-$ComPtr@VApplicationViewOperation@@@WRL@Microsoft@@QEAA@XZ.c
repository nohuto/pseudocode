/*
 * XREFs of ??1?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@QEAA@XZ @ 0x18018908C
 * Callers:
 *     ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180083750 (-OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     _CDesktopPositioner::_RestorePosition_::_1_::dtor$1 @ 0x18013F092 (_CDesktopPositioner--_RestorePosition_--_1_--dtor$1.c)
 *     _CDesktopPositioner::ResizeView_::_1_::dtor$0 @ 0x18013F13A (_CDesktopPositioner--ResizeView_--_1_--dtor$0.c)
 *     _FullScreenPositioner::SwitchToNonFullScreenApp_::_1_::dtor$0 @ 0x18013FC58 (_FullScreenPositioner--SwitchToNonFullScreenApp_--_1_--dtor$0.c)
 *     _FullScreenPositioner::OnApplicationViewChanged_::_1_::dtor$1 @ 0x18013FC70 (_FullScreenPositioner--OnApplicationViewChanged_--_1_--dtor$1.c)
 *     _FullScreenPositioner::DisplaySettingsChange_::_1_::dtor$0 @ 0x18013FC7C (_FullScreenPositioner--DisplaySettingsChange_--_1_--dtor$0.c)
 *     _CompactOverlayPositioner::ApplyStyleToView_::_1_::dtor$0 @ 0x180202EE5 (_CompactOverlayPositioner--ApplyStyleToView_--_1_--dtor$0.c)
 *     _FullScreenPositioner::ControlGainedHelper_::_1_::dtor$0 @ 0x18027FDAF (_FullScreenPositioner--ControlGainedHelper_--_1_--dtor$0.c)
 *     _FullScreenPositioner::FullScreenViewGetsFocus_::_1_::dtor$0 @ 0x18028012E (_FullScreenPositioner--FullScreenViewGetsFocus_--_1_--dtor$0.c)
 *     _FullScreenPositioner::FullScreenViewGetsFocus_::_1_::dtor$3 @ 0x180280152 (_FullScreenPositioner--FullScreenViewGetsFocus_--_1_--dtor$3.c)
 *     _FullScreenPositioner::TabletModeChanged_::_1_::dtor$0 @ 0x180280915 (_FullScreenPositioner--TabletModeChanged_--_1_--dtor$0.c)
 *     _SurfaceHubPositioner::_RepositionAppViewsOnWorkAreaChange_::_1_::dtor$0 @ 0x18041873B (_SurfaceHubPositioner--_RepositionAppViewsOnWorkAreaChange_--_1_--dtor$0.c)
 *     _SurfaceHubPositioner::_SetDefaultLayout_::_1_::dtor$1 @ 0x1804189DA (_SurfaceHubPositioner--_SetDefaultLayout_--_1_--dtor$1.c)
 *     _CDesktopPositioner::DragCompleted_::_1_::dtor$4 @ 0x180419AB8 (_CDesktopPositioner--DragCompleted_--_1_--dtor$4.c)
 *     _CDesktopPositioner::_ControlGainedHelper_::_1_::dtor$0 @ 0x180419DC3 (_CDesktopPositioner--_ControlGainedHelper_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008CA70 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 */

void __fastcall Microsoft::WRL::ComPtr<ApplicationViewOperation>::~ComPtr<ApplicationViewOperation>(
        Microsoft::WRL::ComPtr<ApplicationViewOperation> *this)
{
  ApplicationViewOperation *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
}
