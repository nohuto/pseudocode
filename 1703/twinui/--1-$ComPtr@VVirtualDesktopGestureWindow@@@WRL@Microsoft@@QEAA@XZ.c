/*
 * XREFs of ??1?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x180489510
 * Callers:
 *     _Microsoft::WRL::Details::Make_VirtualDesktopGestureWindow_IVirtualDesktopManagerInternal_____ptr64_ISwitchThumbnailDeviceManager_____ptr64_IApplicationViewCollection_____ptr64_IImmersiveSettingsCache_____ptr64_Geometry::CRect_&___ptr64_HMONITOR_______ptr64_&___ptr64__::_1_::dtor$0 @ 0x1804890BB (_Microsoft--WRL--Details--Make_VirtualDesktopGestureWindow_IVirtualDesktopManagerInternal_____pt.c)
 *     _VirtualDesktopGestureWindow::GetTrayBitmapCallbackData::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x180489B37 (_VirtualDesktopGestureWindow--GetTrayBitmapCallbackData--_scalar_deleting_destructo_ea_180489B37.c)
 *     _VirtualDesktopGestureContext::Initialize_::_1_::dtor$6 @ 0x18048B072 (_VirtualDesktopGestureContext--Initialize_--_1_--dtor$6.c)
 *     _CWRLImpWndProc_VirtualDesktopGestureWindow_::s_WndProcBase_::_1_::dtor$0 @ 0x18048C918 (_CWRLImpWndProc_VirtualDesktopGestureWindow_--s_WndProcBase_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 */

void __fastcall Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>::~ComPtr<VirtualDesktopGestureWindow>(
        Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> *this)
{
  VirtualDesktopGestureWindow *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(&ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>);
  }
}
