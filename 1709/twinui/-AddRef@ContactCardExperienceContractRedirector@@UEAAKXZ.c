/*
 * XREFs of ?AddRef@ContactCardExperienceContractRedirector@@UEAAKXZ @ 0x1802126F0
 * Callers:
 *     ?AddRef@ContactCardExperienceContractRedirector@@W7EAAKXZ @ 0x180102450 (-AddRef@ContactCardExperienceContractRedirector@@W7EAAKXZ.c)
 *     ?AddRef@ContactCardExperienceContractRedirector@@WDA@EAAKXZ @ 0x180102460 (-AddRef@ContactCardExperienceContractRedirector@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ContactCardExperienceContractRedirector::AddRef(ContactCardExperienceContractRedirector *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirector>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(this);
}
