/*
 * XREFs of ??$MakeAndInitialize@VCSettingsFlow@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B78E4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSettingsFlow@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B7750 (-CreateInstance@-$SimpleClassFactory@VCSettingsFlow@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005DC64 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISettingsFlow@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800732B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800732B0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UISettingsFlow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B77D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800B77D0.c)
 *     ??0CSettingsFlow@@QEAA@XZ @ 0x1800B8078 (--0CSettingsFlow@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSettingsFlow,IUnknown,>(IUnknown **result)
{
  CSettingsFlow *v2; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISettingsFlow> *v3; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISettingsFlow> *v4; // rbx
  int v5; // edi
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISettingsFlow> *, const _GUID *, void **); // rax
  int Interface; // eax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite> *); // rax
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+20h] [rbp-38h] BYREF

  *result = 0LL;
  v2 = (CSettingsFlow *)operator new(0x90uLL, &std::nothrow);
  if ( v2 )
  {
    CSettingsFlow::CSettingsFlow(v2);
    v4 = v3;
    prgServices.guidService = *(_GUID *)&SID_SettingsFlow.Revision;
    prgServices.punk = 0LL;
    *(_QWORD *)&prgServices.dwCookie = 0LL;
    v5 = CImmersiveShellComponent::RegisterServiceInformation(
           &v3->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
           (__int64)&prgServices,
           1uLL);
    if ( v5 >= 0 )
    {
      QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISettingsFlow> *, const _GUID *, void **))v4->QueryInterface;
      if ( QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISettingsFlow>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISettingsFlow>::QueryInterface(
                      v4,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      (void **)result);
      else
        Interface = QueryInterface(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
      v5 = Interface;
    }
    if ( v4 )
    {
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite> *))v4->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISettingsFlow>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISettingsFlow>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite> *)v4);
      else
        Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite> *)v4);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
