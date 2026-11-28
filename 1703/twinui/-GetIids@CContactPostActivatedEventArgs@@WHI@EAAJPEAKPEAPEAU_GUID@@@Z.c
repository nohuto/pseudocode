/*
 * XREFs of ?GetIids@CContactPostActivatedEventArgs@@WHI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012DE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactPostActivatedEventArgs::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::GetIids(
           (CContactPostActivatedEventArgs *)(a1 - 120),
           a2,
           a3);
}
