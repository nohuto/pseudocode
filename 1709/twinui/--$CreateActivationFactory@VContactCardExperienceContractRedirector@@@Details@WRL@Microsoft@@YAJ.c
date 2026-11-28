/*
 * XREFs of ??$CreateActivationFactory@VContactCardExperienceContractRedirector@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180212470
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VContactCardExperienceContractRedirector@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVContactCardExperienceContractRedirector@@@Z @ 0x18021254C (--$MakeAndInitialize@VContactCardExperienceContractRedirector@@V1@$$V@Details@WRL@Microsoft@@YAJ.c)
 *     ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIActivationFactoryContractRedirector@Contracts@Foundation@Internal@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180212830 (-Release@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UIActivationFact_ea_180212830.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<ContactCardExperienceContractRedirector>(
        unsigned int *flags,
        const Microsoft::WRL::Details::CreatorMap *entry,
        const _GUID *riid,
        Microsoft::WRL::FtmBase **ppFactory)
{
  int v8; // eax
  ContactCardExperienceContractRedirector *ptr; // r11
  int v10; // ebx
  Microsoft::WRL::ComPtr<ContactCardExperienceContractRedirector> activationFactory; // [rsp+20h] [rbp-18h] BYREF

  activationFactory.ptr_ = 0LL;
  v8 = Microsoft::WRL::Details::MakeAndInitialize<ContactCardExperienceContractRedirector,ContactCardExperienceContractRedirector,>(&activationFactory.ptr_);
  ptr = activationFactory.ptr_;
  v10 = v8;
  if ( v8 < 0 )
    goto LABEL_13;
  if ( !InlineIsEqualGUID(riid, &GUID_00000035_0000_0000_c000_000000000046) )
  {
    if ( (int)Microsoft::WRL::FtmBase::CanCastTo(
                &ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,1,Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,
                riid,
                ppFactory) < 0 )
    {
      if ( !InlineIsEqualGUID(riid, &GUID_da805a35_961f_4194_a4bb_e9e86347d589) )
      {
        v10 = -2147467262;
LABEL_9:
        if ( v10 < 0 )
          goto LABEL_13;
        goto LABEL_10;
      }
      *ppFactory = (Microsoft::WRL::FtmBase *)&ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>;
    }
    v10 = 0;
    goto LABEL_9;
  }
  *ppFactory = (Microsoft::WRL::FtmBase *)ptr;
LABEL_10:
  if ( (*(_BYTE *)flags & 4) == 0 )
  {
    _InterlockedIncrement(&ptr->refcount_);
    ptr = activationFactory.ptr_;
  }
  ptr->flags_ = *flags;
  ptr->entry_ = entry;
  ptr = 0LL;
  v10 = 0;
LABEL_13:
  if ( ptr )
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(ptr);
  return (unsigned int)v10;
}
