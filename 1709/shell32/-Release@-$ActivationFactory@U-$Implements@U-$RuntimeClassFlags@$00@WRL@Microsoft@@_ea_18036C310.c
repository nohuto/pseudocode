/*
 * XREFs of ?Release@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIEnlightenmentPromptStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18036C310
 * Callers:
 *     ?Release@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationDefaultCategoriesStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7EAAKXZ @ 0x18011A920 (-Release@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplication.c)
 *     ?Release@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIEnlightenmentPromptStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WBA@EAAKXZ @ 0x18011A930 (-Release@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIEnlightenme.c)
 *     ??$CreateActivationFactory@VApplicationDefaultCategoriesImpl@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18026E840 (--$CreateActivationFactory@VApplicationDefaultCategoriesImpl@@@Details@WRL@Microsoft@@YAJPEAIPEB.c)
 *     ??$CreateActivationFactory@VCApplicationUsageProvider@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18036AA60 (--$CreateActivationFactory@VCApplicationUsageProvider@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreato.c)
 *     ??$CreateActivationFactory@VCEnlightenmentPromptHelpers@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18036BC10 (--$CreateActivationFactory@VCEnlightenmentPromptHelpers@@@Details@WRL@Microsoft@@YAJPEAIPEBUCrea.c)
 *     ?Release@CEnlightenmentPromptHelpers@@UEAAKXZ @ 0x18036C380 (-Release@CEnlightenmentPromptHelpers@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::ApplicationDefaults::IEnlightenmentPromptStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        __int64 a1)
{
  unsigned __int32 v1; // edi
  int v2; // ebx
  void (*v3)(void); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 76));
  if ( v1 )
  {
    if ( (*(_BYTE *)(a1 + 96) & 4) == 0 && v1 == 1 )
    {
      v3 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      goto LABEL_8;
    }
  }
  else
  {
    v2 = *(_DWORD *)(a1 + 96);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( (v2 & 4) != 0 && Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v3 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
LABEL_8:
      v3();
    }
  }
  return v1;
}
