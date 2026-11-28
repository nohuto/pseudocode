/*
 * XREFs of ?Release@CContactManagerBroker@@UEAAKXZ @ 0x1801CC8A0
 * Callers:
 *     ?Release@CBrokeredLauncher@@WBI@EAAKXZ @ 0x18012B9B0 (-Release@CBrokeredLauncher@@WBI@EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WCA@EAAKXZ @ 0x18012B9C0 (-Release@CBrokeredLauncher@@WCA@EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WCI@EAAKXZ @ 0x18012B9D0 (-Release@CBrokeredLauncher@@WCI@EAAKXZ.c)
 *     ?Release@CContactManagerBroker@@W7EAAKXZ @ 0x18012D650 (-Release@CContactManagerBroker@@W7EAAKXZ.c)
 *     ?Release@CBrokeredLauncher@@WBA@EAAKXZ @ 0x18012D660 (-Release@CBrokeredLauncher@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactManagerBroker::Release(CContactManagerBroker *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,0>::Release(this);
}
