/*
 * XREFs of ?CanItemMoveDesktops@AllUpViewController@@UEAA_NPEAUISwitchItem@@@Z @ 0x1802F5620
 * Callers:
 *     ?GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z @ 0x1802F58F0 (-GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z.c)
 *     ?IsDraggable@AllUpViewController@@UEAA?AW4DragEffects@@PEAUISwitchItem@@@Z @ 0x1802F63F0 (-IsDraggable@AllUpViewController@@UEAA-AW4DragEffects@@PEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800A2E84 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall AllUpViewController::CanItemMoveDesktops(AllUpViewController *this, ISwitchItem *switchItem)
{
  HRESULT v4; // eax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopItemController>_vtbl *v6; // rbx
  Microsoft::WRL::ComPtr<IApplicationView> *v7; // rax
  HRESULT v8; // eax
  char v9; // bl
  bool v10; // bl
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v11; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  int result; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItemInternal> switchItemInternal; // [rsp+58h] [rbp+20h] BYREF

  if ( TabletModeHelpers::IsTabletMode() )
    return 0;
  switchItemInternal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&switchItemInternal);
  v4 = switchItem->QueryInterface(switchItem, &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb, (void **)&switchItemInternal);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0xADu, "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v4);
LABEL_4:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&switchItemInternal);
    return 0;
  }
  v6 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewControllerBase,IVirtualDesktopItemController>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewControllerBase,IVirtualDesktopItemController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewControllerBase,IVirtualDesktopItemController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopItemController>::IVirtualDesktopItemController::IUnknown::__vftable;
  v7 = switchItemInternal.ptr_->GetApplicationView(switchItemInternal.ptr_, &v11);
  v8 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopItemController>_vtbl *, IApplicationView *, int *))v6->QueryInterface
        + 5))(
         v6,
         v7->ptr_,
         &result);
  if ( v8 >= 0 )
  {
    v9 = 1;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0xB1u, "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp", v8);
    v9 = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  if ( !v9 )
    goto LABEL_4;
  v10 = result != 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&switchItemInternal);
  return v10;
}
