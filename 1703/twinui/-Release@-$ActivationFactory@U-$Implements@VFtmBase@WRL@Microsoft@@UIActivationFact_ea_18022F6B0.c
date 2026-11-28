/*
 * XREFs of ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18022F6B0
 * Callers:
 *     ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7EAAKXZ @ 0x18012D700 (-Release@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRe.c)
 *     ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WCA@EAAKXZ @ 0x18012D710 (-Release@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIActivationFact_ea_18012D710.c)
 *     ??$CreateActivationFactory@VContactCardExperienceContractRedirector@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18022F240 (--$CreateActivationFactory@VContactCardExperienceContractRedirector@@@Details@WRL@Microsoft@@YAJ.c)
 *     ??$MakeAndInitialize@VContactCardExperienceContractRedirector@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVContactCardExperienceContractRedirector@@@Z @ 0x18022F2D4 (--$MakeAndInitialize@VContactCardExperienceContractRedirector@@V1@@Details@WRL@Microsoft@@YAJPEA.c)
 *     ?Release@ContactCardExperienceContractRedirector@@UEAAKXZ @ 0x18022F730 (-Release@ContactCardExperienceContractRedirector@@UEAAKXZ.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *this)
{
  unsigned int v1; // edi
  _BYTE *v2; // r10
  int v3; // ebx
  Microsoft::WRL::Details::ModuleBase *v4; // rcx

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(&this->refcount_);
  if ( v1 )
  {
    if ( (v2[64] & 4) == 0 && v1 == 1 )
    {
      v4 = Microsoft::WRL::Details::ModuleBase::module_;
LABEL_8:
      v4->DecrementObjectCount(v4);
    }
  }
  else
  {
    v3 = *((_DWORD *)v2 + 16);
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v2 + 56LL))(v2, 1LL);
    if ( (v3 & 4) != 0 )
    {
      v4 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        goto LABEL_8;
    }
  }
  return v1;
}
