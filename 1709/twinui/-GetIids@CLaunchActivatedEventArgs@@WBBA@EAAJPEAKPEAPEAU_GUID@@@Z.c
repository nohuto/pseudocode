/*
 * XREFs of ?GetIids@CLaunchActivatedEventArgs@@WBBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FDCD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLaunchActivatedEventArgs::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithPrelaunchAndViewIdBase,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs2>::GetIids(
           (CLaunchActivatedEventArgs *)(a1 - 272),
           a2,
           a3);
}
