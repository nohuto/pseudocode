/*
 * XREFs of ?Release@?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1803FC430
 * Callers:
 *     ?Release@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIEnlightenmentPromptStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WBA@EAAKXZ @ 0x1801BB7D0 (-Release@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIEnlightenme.c)
 *     ?Release@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationUsageStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7EAAKXZ @ 0x1801BBCB0 (-Release@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplication.c)
 *     ??$CreateActivationFactory@VCApplicationUsageProvider@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803FBD50 (--$CreateActivationFactory@VCApplicationUsageProvider@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreato.c)
 *     ?Release@CEnlightenmentPromptHelpers@@UEAAKXZ @ 0x1803FC540 (-Release@CEnlightenmentPromptHelpers@@UEAAKXZ.c)
 *     ??$CreateActivationFactory@VCEnlightenmentPromptHelpers@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803FC700 (--$CreateActivationFactory@VCEnlightenmentPromptHelpers@@@Details@WRL@Microsoft@@YAJPEAIPEBUCrea.c)
 *     ??1?$ComPtr@VCEnlightenmentPromptHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x1803FC86C (--1-$ComPtr@VCEnlightenmentPromptHelpers@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18026EB4C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // eax
  _BYTE *v3; // r10
  unsigned int v4; // edi
  char v5; // bl
  struct Microsoft::WRL::Details::ModuleBase *v6; // rcx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 44), a2);
  v4 = v2;
  if ( v2 )
  {
    if ( (v3[64] & 4) == 0 && v2 == 1 )
    {
      v6 = Microsoft::WRL::Details::ModuleBase::module_;
LABEL_8:
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  else
  {
    v5 = v3[64] >> 2;
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v3 + 56LL))(v3, 1LL);
    if ( (v5 & 1) != 0 )
    {
      v6 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        goto LABEL_8;
    }
  }
  return v4;
}
