/*
 * XREFs of ??1?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@QEAA@XZ @ 0x1801601F4
 * Callers:
 *     _CDesktopPositioner::_RestorePosition_::_1_::dtor$1 @ 0x180110D2C (_CDesktopPositioner--_RestorePosition_--_1_--dtor$1.c)
 *     _CDesktopPositioner::ResizeView_::_1_::dtor$0 @ 0x180110DF4 (_CDesktopPositioner--ResizeView_--_1_--dtor$0.c)
 *     _CDesktopPositioner::ControlGainedForActivation_::_1_::dtor$1 @ 0x180110E3C (_CDesktopPositioner--ControlGainedForActivation_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::ApplyStyleToView_::_1_::dtor$0 @ 0x1801E4654 (_CompactOverlayPositioner--ApplyStyleToView_--_1_--dtor$0.c)
 *     _FullScreenPositioner::PositionView_::_1_::dtor$0 @ 0x180264E6C (_FullScreenPositioner--PositionView_--_1_--dtor$0.c)
 *     _SurfaceHubPositioner::_RepositionAppViewsOnWorkAreaChange_::_1_::dtor$0 @ 0x1803E305F (_SurfaceHubPositioner--_RepositionAppViewsOnWorkAreaChange_--_1_--dtor$0.c)
 *     _SurfaceHubPositioner::_SetDefaultLayout_::_1_::dtor$1 @ 0x1803E3306 (_SurfaceHubPositioner--_SetDefaultLayout_--_1_--dtor$1.c)
 *     _CDesktopPositioner::DragCompleted_::_1_::dtor$4 @ 0x1803E43F8 (_CDesktopPositioner--DragCompleted_--_1_--dtor$4.c)
 *     _CDesktopPositioner::_ControlGainedHelper_::_1_::dtor$0 @ 0x1803E4922 (_CDesktopPositioner--_ControlGainedHelper_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180025790 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180025790.c)
 */

void __fastcall Microsoft::WRL::ComPtr<ApplicationViewOperation>::~ComPtr<ApplicationViewOperation>(
        Microsoft::WRL::ComPtr<ApplicationViewOperation> *this)
{
  ApplicationViewOperation *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release(ptr);
  }
}
