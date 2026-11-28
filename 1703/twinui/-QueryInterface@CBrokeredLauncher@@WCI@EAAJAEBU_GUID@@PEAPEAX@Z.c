/*
 * XREFs of ?QueryInterface@CBrokeredLauncher@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012B710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBrokeredLauncher::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,0>::QueryInterface(
           (CBrokeredLauncher *)(a1 - 40),
           a2,
           a3);
}
