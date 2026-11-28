/*
 * XREFs of ?Release@?$ActivationFactory@UIObservableObjectFactoryStatics@Storage@Internal@Windows@@VFtmBase@WRL@Microsoft@@VNil@Details@67@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18036D4E0
 * Callers:
 *     ?Release@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplicationDefaultCategoriesStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7EAAKXZ @ 0x180115910 (-Release@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIApplication.c)
 *     ?Release@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIEnlightenmentPromptStatics@ApplicationDefaults@Internal@Windows@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WBA@EAAKXZ @ 0x18011A100 (-Release@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIEnlightenme.c)
 *     ??$CreateActivationFactory@VApplicationDefaultCategoriesImpl@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180272170 (--$CreateActivationFactory@VApplicationDefaultCategoriesImpl@@@Details@WRL@Microsoft@@YAJPEAIPEB.c)
 *     ??1?$ComPtr@VCEnlightenmentPromptHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x1802722D4 (--1-$ComPtr@VCEnlightenmentPromptHelpers@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$CreateActivationFactory@VCApplicationUsageProvider@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18036CD00 (--$CreateActivationFactory@VCApplicationUsageProvider@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreato.c)
 *     ?Release@CEnlightenmentPromptHelpers@@UEAAKXZ @ 0x18036D5F0 (-Release@CEnlightenmentPromptHelpers@@UEAAKXZ.c)
 *     ??$CreateActivationFactory@VCEnlightenmentPromptHelpers@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18036D7A0 (--$CreateActivationFactory@VCEnlightenmentPromptHelpers@@@Details@WRL@Microsoft@@YAJPEAIPEBUCrea.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801101C4 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Windows::Internal::Storage::IObservableObjectFactoryStatics,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // edi
  _BYTE *v3; // r10
  int v4; // ebx
  struct Microsoft::WRL::Details::ModuleBase *v5; // rcx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 44), a2);
  if ( v2 )
  {
    if ( (v3[64] & 4) == 0 && v2 == 1 )
    {
      v5 = Microsoft::WRL::Details::ModuleBase::module_;
LABEL_8:
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    v4 = *((_DWORD *)v3 + 16);
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v3 + 56LL))(v3, 1LL);
    if ( (v4 & 4) != 0 )
    {
      v5 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        goto LABEL_8;
    }
  }
  return v2;
}
