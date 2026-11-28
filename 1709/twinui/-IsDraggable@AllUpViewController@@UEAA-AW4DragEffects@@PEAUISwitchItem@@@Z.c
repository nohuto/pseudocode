/*
 * XREFs of ?IsDraggable@AllUpViewController@@UEAA?AW4DragEffects@@PEAUISwitchItem@@@Z @ 0x1802F63F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800A2E84 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z @ 0x1800B711C (-InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CanItemMoveDesktops@AllUpViewController@@UEAA_NPEAUISwitchItem@@@Z @ 0x1802F5620 (-CanItemMoveDesktops@AllUpViewController@@UEAA_NPEAUISwitchItem@@@Z.c)
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1804AE8B4 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall AllUpViewController::IsDraggable(AllUpViewController *this, ISwitchItem *switchItem)
{
  unsigned int v2; // ebx
  char v4; // di
  HKEY__ *v6; // rcx
  HRESULT v7; // eax
  Microsoft::WRL::ComPtr<IApplicationView> *v8; // rax
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<ISwitchItemInternal> switchItemInternal; // [rsp+70h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v13; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0;
  v4 = 0;
  LODWORD(switchItemInternal.ptr_) = 0;
  if ( TabletModeHelpers::IsTabletMode() )
  {
    switchItemInternal.ptr_ = 0LL;
    view.ptr_ = 0LL;
    if ( InitFromRegistryValue(v6, c_szRegPathAllUpView, L"AllowDragToSnap", TRIBIT_TRUE, &dword_1806362A0) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&switchItemInternal);
      v7 = switchItem->QueryInterface(
             switchItem,
             &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
             (void **)&switchItemInternal);
      if ( v7 >= 0 )
      {
        v8 = switchItemInternal.ptr_->GetApplicationView(switchItemInternal.ptr_, &v13);
        v4 = 1;
        if ( TabletModePositionerHelpers::IsOperableView(v8->ptr_) )
          v2 = 2;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xC3u,
          "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
          v7);
      }
    }
    if ( (v4 & 1) != 0 )
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&switchItemInternal);
  }
  else
  {
    LOBYTE(v2) = AllUpViewController::CanItemMoveDesktops(this, switchItem);
  }
  return v2;
}
