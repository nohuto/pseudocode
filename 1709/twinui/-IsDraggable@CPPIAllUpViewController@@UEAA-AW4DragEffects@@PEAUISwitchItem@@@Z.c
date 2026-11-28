/*
 * XREFs of ?IsDraggable@CPPIAllUpViewController@@UEAA?AW4DragEffects@@PEAUISwitchItem@@@Z @ 0x1802F9F80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z @ 0x1800B711C (-InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1804AE8B4 (-IsOperableView@TabletModePositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall CPPIAllUpViewController::IsDraggable(CPPIAllUpViewController *this, ISwitchItem *pSwitchItem)
{
  unsigned int v2; // ebx
  char v4; // di
  HRESULT v5; // eax
  Microsoft::WRL::ComPtr<IApplicationView> *v6; // rax
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<ISwitchItemInternal> spSwitchItemInternal; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v11; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0;
  spSwitchItemInternal.ptr_ = 0LL;
  spView.ptr_ = 0LL;
  v4 = 0;
  if ( InitFromRegistryValue((HKEY__ *)this, c_szRegPathPPIAllUpView, L"AllowDragToSnap", TRIBIT_TRUE, &dword_18063629C) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItemInternal);
    v5 = pSwitchItem->QueryInterface(
           pSwitchItem,
           &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
           (void **)&spSwitchItemInternal);
    if ( v5 >= 0 )
    {
      v6 = spSwitchItemInternal.ptr_->GetApplicationView(spSwitchItemInternal.ptr_, &v11);
      v4 = 1;
      if ( TabletModePositionerHelpers::IsOperableView(v6->ptr_) )
        v2 = 2;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1Eu,
        "shell\\twinui\\multitaskingview\\lib\\ppiallupviewcontroller.cpp",
        v5);
    }
  }
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItemInternal);
  return v2;
}
