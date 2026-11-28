/*
 * XREFs of ?ExecuteActionOnContact@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAUHSTRING__@@1_K2@Z @ 0x180214430
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::ExecuteActionOnContact(
        Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *this,
        Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Contact *> *pContacts,
        HSTRING__ *hstrActionNameWithServiceId,
        HSTRING__ *hstrActivationContext,
        unsigned __int64 castToPaneHwnd,
        unsigned __int64 castToResultsViewHwnd)
{
  return ((__int64 (__fastcall *)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2> *, Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Contact *> *, HSTRING__ *, HSTRING__ *, unsigned __int64, unsigned __int64, int))this->ExecuteActionOnContactFromSource)(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>,
           pContacts,
           hstrActionNameWithServiceId,
           hstrActivationContext,
           castToPaneHwnd,
           castToResultsViewHwnd,
           1);
}
