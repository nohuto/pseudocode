/*
 * XREFs of ?GetIids@CContactMapActivatedEventArgs@@WJA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180102D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMapActivatedEventArgs::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs>::GetIids(
           (CContactMapActivatedEventArgs *)(a1 - 144),
           a2,
           a3);
}
