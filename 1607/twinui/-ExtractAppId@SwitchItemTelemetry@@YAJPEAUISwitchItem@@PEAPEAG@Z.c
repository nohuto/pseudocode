/*
 * XREFs of ?ExtractAppId@SwitchItemTelemetry@@YAJPEAUISwitchItem@@PEAPEAG@Z @ 0x18003BAD4
 * Callers:
 *     ?SendAppSwitchTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@W4SwitchLocation@PerfTrack@@W4SwitchInvokeMethod@4@@Z @ 0x18003B8A8 (-SendAppSwitchTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@W4SwitchLocation@PerfTrack@@W4Swi.c)
 *     ?SendMoveItemToDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x18042E920 (-SendMoveItemToDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@PEAUIVirtualDesktopItem@@.c)
 *     ?SendMoveItemToNewDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@@Z @ 0x18042EA88 (-SendMoveItemToNewDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E5F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTA.c)
 *     ?GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F330 (-GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@QEAA?AV?$ComPtr@VCSwitchItemElement@@@WRL@Microsoft@@XZ @ 0x180145EF0 (-Get@-$CWeakReference@VCSwitchItemElement@@@WeakReference@@QEAA-AV-$ComPtr@VCSwitchItemElement@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemTelemetry::ExtractAppId(
        SwitchItemTelemetry *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 (__fastcall *v7)(__int64, char *); // rax
  __int64 v8; // rax
  __int64 (__fastcall ****v9)(_QWORD, GUID *, CWinRTApplicationView **); // rbx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, CWinRTApplicationView **); // rcx
  __int64 (__fastcall *v11)(_QWORD, GUID *, CWinRTApplicationView **); // rax
  int v12; // eax
  __int64 (__fastcall *v13)(CWinRTApplicationView *__hidden, unsigned __int16 **); // rax
  int AppUserModelId; // eax
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  CWinRTApplicationView *v18; // [rsp+40h] [rbp+20h] BYREF
  __int64 v19; // [rsp+48h] [rbp+28h] BYREF
  char v20; // [rsp+50h] [rbp+30h] BYREF

  *a2 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v5 = (**(__int64 (__fastcall ***)(SwitchItemTelemetry *, GUID *, __int64 *))this)(
         this,
         &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb,
         &v19);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\switchitemtelemetry.cpp",
      (const char *)(unsigned int)v5,
      savedregs);
  }
  else
  {
    v18 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 24LL);
    if ( (char *)v7 == (char *)WeakReference::CWeakReference<CSwitchItemElement>::Get )
      v8 = WeakReference::CWeakReference<CSwitchItemElement>::Get(v19, &v20);
    else
      v8 = v7(v19, &v20);
    v9 = (__int64 (__fastcall ****)(_QWORD, GUID *, CWinRTApplicationView **))v8;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v18);
    v10 = *v9;
    v11 = ***v9;
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v12 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
              v10,
              &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
              &v18);
    else
      v12 = v11(v10, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, &v18);
    v6 = v12;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v20);
    if ( v6 >= 0 )
    {
      v13 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, unsigned __int16 **))(*(_QWORD *)v18 + 112LL);
      if ( v13 == CWinRTApplicationView::GetAppUserModelId )
        AppUserModelId = CWinRTApplicationView::GetAppUserModelId(v18, a2);
      else
        AppUserModelId = v13(v18, a2);
      v6 = AppUserModelId;
      if ( AppUserModelId >= 0 )
        v6 = 0;
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return (unsigned int)v6;
}
