/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveSettingsCache@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180093368
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveSettingsCache@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180092F40 (-CreateInstance@-$SimpleClassFactory@VCImmersiveSettingsCache@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnk.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005DC64 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIClickNote@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180075E00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180075E00.c)
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x1800922E8 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveSettingsCache@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18015CEFC (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$_ea_18015CEFC.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveSettingsCache,IUnknown,>(IUnknown **result)
{
  CImmersiveSettingsCache *v2; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase> *v3; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase> *v4; // rbx
  int CanCastTo; // edi
  const _GUID *v6; // rdx
  bool *v7; // r9
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+20h] [rbp-38h] BYREF

  *result = 0LL;
  v2 = (CImmersiveSettingsCache *)operator new(0x150uLL, &std::nothrow);
  if ( v2 )
  {
    CImmersiveSettingsCache::CImmersiveSettingsCache(v2);
    v4 = v3;
    prgServices.guidService = *(_GUID *)&SID_ImmersiveSettingsCache.Revision;
    prgServices.punk = 0LL;
    *(_QWORD *)&prgServices.dwCookie = 0LL;
    CanCastTo = CImmersiveShellComponent::RegisterServiceInformation(
                  &v3->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
                  (__int64)&prgServices,
                  1uLL);
    if ( CanCastTo >= 0 )
    {
      *result = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *result = v4;
        v4->AddRef(v4);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>::CanCastToHelper<1>(
                      v4,
                      v6,
                      (void **)result,
                      v7);
        if ( CanCastTo >= 0 )
          (*result)->AddRef(*result);
      }
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IClickNote,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::ChainInterfaces<IDesktopPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IDragDropViewCreationHandler,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IApplicationViewChangeListener,ITabletModeChangeListener,IPrivilegedOperationsConsumer> *)v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
