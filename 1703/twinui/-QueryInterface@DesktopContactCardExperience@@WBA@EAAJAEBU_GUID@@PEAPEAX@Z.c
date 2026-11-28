/*
 * XREFs of ?QueryInterface@DesktopContactCardExperience@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012D760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall DesktopContactCardExperience::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactCardExperience,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface(
           (DesktopContactCardExperience *)(a1 - 16),
           a2,
           a3);
}
