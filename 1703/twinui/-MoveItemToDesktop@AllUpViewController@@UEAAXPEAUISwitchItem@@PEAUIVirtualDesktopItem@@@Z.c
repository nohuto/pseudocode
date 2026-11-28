/*
 * XREFs of ?MoveItemToDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x180323710
 * Callers:
 *     ?MoveItemToDesktop@AllUpViewController@@WFA@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x1801331A0 (-MoveItemToDesktop@AllUpViewController@@WFA@EAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z.c)
 *     ?ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z @ 0x180322680 (-ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SendMoveItemToDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x18032A350 (-SendMoveItemToDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@PEAUIVirtualDesktopItem@@.c)
 */

void __fastcall AllUpViewController::MoveItemToDesktop(
        AllUpViewController *this,
        ISwitchItem *switchItem,
        IVirtualDesktopItem *virtualDesktop)
{
  HRESULT v6; // eax
  HRESULT v7; // eax
  ISwitchItemInternal *ptr; // rdi
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemController,Microsoft::WRL::Details::Nil>,1,0>_vtbl *v9; // rsi
  IVirtualDesktop *v10; // rbx
  Microsoft::WRL::ComPtr<IApplicationView> *v11; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v12; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> v13; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IVirtualDesktopItemInternal> virtualDesktopItemInternal; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItemInternal> switchItemInternal; // [rsp+68h] [rbp+38h] BYREF

  switchItemInternal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&switchItemInternal);
  v6 = switchItem->QueryInterface(switchItem, &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb, (void **)&switchItemInternal);
  if ( v6 >= 0 )
  {
    virtualDesktopItemInternal.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&virtualDesktopItemInternal);
    v7 = virtualDesktop->QueryInterface(
           virtualDesktop,
           &GUID_9bdd4180_28ad_4e83_8414_eec3e7207b6d,
           (void **)&virtualDesktopItemInternal);
    if ( v7 >= 0 )
    {
      ViewHostTelemetry::SendMoveItemToDesktopTelemetry(switchItem, virtualDesktop);
      ptr = switchItemInternal.ptr_;
      v9 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewControllerBase,IVirtualDesktopItemController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemController,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemController,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemController,Microsoft::WRL::Details::Nil>,1,0>::IVirtualDesktopItemController::IUnknown::__vftable;
      v10 = virtualDesktopItemInternal.ptr_->GetVirtualDesktop(virtualDesktopItemInternal.ptr_, &v13)->ptr_;
      v11 = ptr->GetApplicationView(ptr, (Microsoft::WRL::ComPtr<IApplicationView> *)&v12);
      (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemController,Microsoft::WRL::Details::Nil>,1,0>_vtbl *, IApplicationView *, IVirtualDesktop *))v9->QueryInterface
       + 4))(
        v9,
        v11->ptr_,
        v10);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v13);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x17Fu,
        "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&virtualDesktopItemInternal);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x17Cu,
      "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&switchItemInternal);
}
