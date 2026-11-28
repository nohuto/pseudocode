/*
 * XREFs of ?InvokeSwitchItem@CSnapAssistViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x1802F9050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_OnItemInvoked@CSnapAssistViewController@@AEAAJPEAUIApplicationView@@@Z @ 0x1802F92D0 (-_OnItemInvoked@CSnapAssistViewController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?SendAppSwitchTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@W4SwitchLocation@PerfTrack@@W4SwitchInvokeMethod@4@@Z @ 0x1802FD890 (-SendAppSwitchTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@W4SwitchLocation@PerfTrack@@W4Swi.c)
 */

void __fastcall CSnapAssistViewController::InvokeSwitchItem(CSnapAssistViewController *this, ISwitchItem *pSwitchItem)
{
  Microsoft::WRL::ComPtr<IApplicationView> *v4; // rax
  PerfTrack::SwitchInvokeMethod v5; // r8d
  Microsoft::WRL::ComPtr<ISwitchItemInternal> spSwitchItemInternal; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v7; // [rsp+40h] [rbp+18h] BYREF

  spSwitchItemInternal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItemInternal);
  if ( pSwitchItem->QueryInterface(
         pSwitchItem,
         &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
         (void **)&spSwitchItemInternal) >= 0 )
  {
    v4 = spSwitchItemInternal.ptr_->GetApplicationView(spSwitchItemInternal.ptr_, &v7);
    CSnapAssistViewController::_OnItemInvoked((CSnapAssistViewController *)((char *)this - 16), v4->ptr_);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
    ViewHostTelemetry::SendAppSwitchTelemetry(pSwitchItem, DesktopOrExplorer, v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSwitchItemInternal);
}
