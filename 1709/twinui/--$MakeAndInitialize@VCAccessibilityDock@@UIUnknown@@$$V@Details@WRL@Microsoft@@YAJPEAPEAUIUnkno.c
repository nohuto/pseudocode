/*
 * XREFs of ??$MakeAndInitialize@VCAccessibilityDock@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009FEB0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009FCC0 (-CreateInstance@-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??0CAccessibilityDock@@QEAA@XZ @ 0x180052D7C (--0CAccessibilityDock@@QEAA@XZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005DC64 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveLayoutClient@@UIImmersiveMonitorNotification@@UIAccessibilityDockingServiceInternal@@UIImmersiveShellHookNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180072DB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180072DB0.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCWRLObjectWithSite@@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009B3E4 (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$_ea_18009B3E4.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAccessibilityDock,IUnknown,>(IUnknown **result)
{
  CAccessibilityDock *v2; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController> *v3; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController> *v4; // rsi
  int v5; // ebx
  const _GUID *v6; // rdx
  bool *v7; // r9
  const _GUID *v9; // r9
  const _GUID *v10; // rcx
  IUnknown *v11; // r8
  const _GUID *v12; // rcx
  const _GUID *v13; // rcx
  IUnknown *v14; // r8
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+20h] [rbp-38h] BYREF

  *result = 0LL;
  v2 = (CAccessibilityDock *)operator new(0xD8uLL, &std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  CAccessibilityDock::CAccessibilityDock(v2);
  v4 = v3;
  prgServices.guidService = IID_IAccessibilityDockingServiceInternal;
  prgServices.punk = 0LL;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  v5 = CImmersiveShellComponent::RegisterServiceInformation(
         &v3->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
         (__int64)&prgServices,
         1uLL);
  if ( v5 >= 0 )
  {
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *result = v4;
      v4->AddRef(v4);
      v5 = 0;
      goto LABEL_5;
    }
    if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::CanCastToHelper<1>(
                v4,
                v6,
                (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent> **)result,
                v7) >= 0 )
    {
      v5 = 0;
LABEL_20:
      (*result)->AddRef(*result);
      goto LABEL_5;
    }
    if ( InlineIsEqualGUID(v9, &GUID_05088755_ef51_4684_8f7c_b07c8d5d5f39)
      || InlineIsEqualGUID(v10, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270)
      || InlineIsEqualGUID(v12, &GUID_6d2586fd_5559_4747_9a8f_28031d259eca) )
    {
      *result = v11;
    }
    else
    {
      if ( !InlineIsEqualGUID(v13, &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c) )
      {
        v5 = -2147467262;
LABEL_19:
        if ( v5 < 0 )
          goto LABEL_5;
        goto LABEL_20;
      }
      *result = v14 + 1;
    }
    v5 = 0;
    goto LABEL_19;
  }
LABEL_5:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveLayoutClient,IImmersiveMonitorNotification,IAccessibilityDockingServiceInternal,IImmersiveShellHookNotification>::Release(v4);
  return (unsigned int)v5;
}
