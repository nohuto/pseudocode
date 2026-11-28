/*
 * XREFs of ?ExtractAppId@SwitchItemTelemetry@@YAJPEAUISwitchItem@@PEAPEAG@Z @ 0x180327658
 * Callers:
 *     ?SendAppSwitchTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@W4SwitchLocation@PerfTrack@@W4SwitchInvokeMethod@4@@Z @ 0x18032A2E0 (-SendAppSwitchTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@W4SwitchLocation@PerfTrack@@W4Swi.c)
 *     ?SendMoveItemToDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x18032A350 (-SendMoveItemToDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@PEAUIVirtualDesktopItem@@.c)
 *     ?SendMoveItemToNewDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@@Z @ 0x18032A52C (-SendMoveItemToNewDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemTelemetry::ExtractAppId(ISwitchItem *switchItem, wchar_t **appUserModelId)
{
  HRESULT v4; // eax
  int v5; // ebx
  Microsoft::WRL::ComPtr<IApplicationView> *v6; // rbx
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItemInternal> item; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v11; // [rsp+50h] [rbp+30h] BYREF

  *appUserModelId = 0LL;
  item.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&item);
  v4 = switchItem->QueryInterface(switchItem, &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb, (void **)&item);
  v5 = v4;
  if ( v4 >= 0 )
  {
    view.ptr_ = 0LL;
    v6 = item.ptr_->GetApplicationView(item.ptr_, &v11);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    v5 = v6->ptr_->QueryInterface(v6->ptr_, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&view.ptr_);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
    if ( v5 >= 0 )
    {
      v5 = view.ptr_->GetAppUserModelId(view.ptr_, appUserModelId);
      if ( v5 >= 0 )
        v5 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1Du,
      "shell\\twinui\\multitaskingview\\lib\\switchitemtelemetry.cpp",
      v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&item);
  return (unsigned int)v5;
}
