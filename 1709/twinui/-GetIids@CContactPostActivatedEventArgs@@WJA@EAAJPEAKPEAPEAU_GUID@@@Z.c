/*
 * XREFs of ?GetIids@CContactPostActivatedEventArgs@@WJA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180102DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactPostActivatedEventArgs::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactPostActivatedEventArgs>::GetIids(
           (CContactPostActivatedEventArgs *)(a1 - 144),
           a2,
           a3);
}
