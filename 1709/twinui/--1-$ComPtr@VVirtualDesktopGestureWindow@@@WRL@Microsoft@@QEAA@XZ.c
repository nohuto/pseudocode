/*
 * XREFs of ??1?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x18044D030
 * Callers:
 *     _Microsoft::WRL::Details::Make_VirtualDesktopGestureWindow_IVirtualDesktopManagerInternal_____ptr64_ISwitchThumbnailDeviceManager_____ptr64_IApplicationViewCollection_____ptr64_IImmersiveSettingsCache_____ptr64_Geometry::CRect_&___ptr64_HMONITOR_______ptr64_&___ptr64__::_1_::dtor$0 @ 0x18044CC0B (_Microsoft--WRL--Details--Make_VirtualDesktopGestureWindow_IVirtualDesktopManagerInternal_____pt.c)
 *     _VirtualDesktopGestureWindow::GetTrayBitmapCallbackData::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x18044D717 (_VirtualDesktopGestureWindow--GetTrayBitmapCallbackData--_scalar_deleting_destructo_ea_18044D717.c)
 *     _VirtualDesktopGestureContext::Initialize_::_1_::dtor$6 @ 0x18044EC67 (_VirtualDesktopGestureContext--Initialize_--_1_--dtor$6.c)
 *     _CWRLImpWndProc_VirtualDesktopGestureWindow_::s_WndProcBase_::_1_::dtor$0 @ 0x18045048F (_CWRLImpWndProc_VirtualDesktopGestureWindow_--s_WndProcBase_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

void __fastcall Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>::~ComPtr<VirtualDesktopGestureWindow>(
        Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow> *this)
{
  VirtualDesktopGestureWindow *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(&ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>);
  }
}
