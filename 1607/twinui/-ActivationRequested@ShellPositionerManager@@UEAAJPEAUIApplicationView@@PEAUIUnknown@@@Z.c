/*
 * XREFs of ?ActivationRequested@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1800E7C00
 * Callers:
 *     ?_HandleViewNavigationRequested@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180079B00 (-_HandleViewNavigationRequested@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@De.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009F7A0 (-GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x1800E7D88 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::ActivationRequested(
        ShellPositionerManager *this,
        struct IApplicationView *a2,
        struct IUnknown *a3)
{
  int v3; // esi
  __int64 (__fastcall *v6)(CWinRTApplicationView *, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IImmersiveMonitor *v15; // [rsp+58h] [rbp+10h] BYREF

  v3 = (int)a3;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v6 = *(__int64 (__fastcall **)(CWinRTApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 56LL);
  if ( v6 == CWinRTApplicationView::GetMonitor )
    Monitor = CWinRTApplicationView::GetMonitor(a2, &v15);
  else
    Monitor = v6(a2, &v15);
  v8 = Monitor;
  if ( Monitor < 0 )
  {
    v11 = (unsigned int)Monitor;
    v12 = 523LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)v11,
      v13);
    goto LABEL_6;
  }
  v13 = v3;
  v9 = ShellPositionerManager::HandleActivationRequest((char *)this - 96, 1LL, a2, v15);
  v8 = v9;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 524LL;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return v8;
}
