/*
 * XREFs of ?Release@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1803F7150
 * Callers:
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803F01B0 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft.c)
 *     ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VCObservableItemCollection@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803F0290 (--$CreateActivationFactory@V-$SimpleSealedActivationFactory@VCObservableItemCollection@@$0A@@WRL.c)
 *     ??1?$ComPtr@V?$SimpleSealedActivationFactory@VCObservableItemCollection@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1803F2544 (--1-$ComPtr@V-$SimpleSealedActivationFactory@VCObservableItemCollection@@$0A@@WRL@Microsoft@@@WR.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18026EB4C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // eax
  _BYTE *v3; // r10
  unsigned int v4; // edi
  char v5; // bl
  struct Microsoft::WRL::Details::ModuleBase *v6; // rcx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  v4 = v2;
  if ( v2 )
  {
    if ( (v3[32] & 4) == 0 && v2 == 1 )
    {
      v6 = Microsoft::WRL::Details::ModuleBase::module_;
LABEL_8:
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  else
  {
    v5 = v3[32] >> 2;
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
