/*
 * XREFs of ?QueryInterface@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012D870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
           (Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *)(a1 - 16),
           a2,
           a3);
}
