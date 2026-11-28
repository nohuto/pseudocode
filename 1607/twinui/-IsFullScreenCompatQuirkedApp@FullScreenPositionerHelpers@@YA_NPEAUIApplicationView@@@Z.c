/*
 * XREFs of ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1801824AC
 * Callers:
 *     ?ExitFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_EXIT_REASON@@@Z @ 0x180044B70 (-ExitFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_EXIT_REASON@.c)
 *     ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180090E60 (-ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180382124 (-CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApp.c)
 * Callees:
 *     ?IsQuirkEnabled@CImmersiveApp@@UEAAHW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0005@@@Z @ 0x180099B30 (-IsQuirkEnabled@CImmersiveApp@@UEAAHW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0005@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCApplicationViewBase@@U?$InterfaceList@UIWinRTApplicationView@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E5F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCApplicationViewBase@@U-$InterfaceList@UIWinRTA.c)
 *     ?GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x18009EEA0 (-GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z.c)
 *     ?IsForcedFullScreenCompatModeEnabled@FullScreenPositionerHelpers@@YA_NXZ @ 0x1801825CC (-IsForcedFullScreenCompatModeEnabled@FullScreenPositionerHelpers@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall FullScreenPositionerHelpers::IsFullScreenCompatQuirkedApp(
        __int64 (__fastcall ***this)(__int64 a1, const GUID *a2, CWinRTApplicationView **a3),
        struct IApplicationView *a2)
{
  __int64 (__fastcall *v2)(__int64, const GUID *, CWinRTApplicationView **); // rax
  int v3; // eax
  FullScreenPositionerHelpers *v4; // rcx
  CWinRTApplicationView *v5; // rbx
  struct IImmersiveApplication *v6; // rcx
  __int64 (__fastcall *v7)(CWinRTApplicationView *, struct IImmersiveApplication **); // rax
  int v8; // eax
  __int64 (__fastcall *v9)(struct IImmersiveApplication *, int); // rax
  char v11; // bl
  struct IImmersiveApplication *v12; // rcx
  CWinRTApplicationView *v13; // rcx
  struct IImmersiveApplication *v15; // [rsp+40h] [rbp+10h] BYREF
  CWinRTApplicationView *v16; // [rsp+48h] [rbp+18h] BYREF

  v16 = 0LL;
  v15 = 0LL;
  v2 = **this;
  if ( (char *)v2 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    v3 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CApplicationViewBase,Microsoft::WRL::Details::InterfaceList<IWinRTApplicationView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           (__int64)this,
           &GUID_e99a73b1_cde0_477b_91b8_e995fa037387,
           &v16);
  else
    v3 = v2((__int64)this, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &v16);
  if ( v3 >= 0 )
  {
    v5 = v16;
    v6 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v7 = *(__int64 (__fastcall **)(CWinRTApplicationView *, struct IImmersiveApplication **))(*(_QWORD *)v5 + 24LL);
    v8 = v7 == CWinRTApplicationView::GetApplication ? CWinRTApplicationView::GetApplication(v5, &v15) : v7(v5, &v15);
    if ( v8 >= 0 )
    {
      v9 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, int))(*(_QWORD *)v15 + 328LL);
      if ( (char *)v9 == (char *)CImmersiveApp::IsQuirkEnabled
         ? CImmersiveApp::IsQuirkEnabled(v15, 4)
         : (unsigned int)v9(v15, 4) )
      {
        goto LABEL_20;
      }
    }
  }
  if ( FullScreenPositionerHelpers::IsForcedFullScreenCompatModeEnabled(v4) )
LABEL_20:
    v11 = 1;
  else
    v11 = 0;
  v12 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(CWinRTApplicationView *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v11;
}
