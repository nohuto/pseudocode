/*
 * XREFs of ?AddRef@CBrokeredLauncher@@UEAAKXZ @ 0x1801A38D0
 * Callers:
 *     ?AddRef@CBrokeredLauncher@@W7EAAKXZ @ 0x1800FFCB0 (-AddRef@CBrokeredLauncher@@W7EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WBA@EAAKXZ @ 0x1800FFCC0 (-AddRef@CBrokeredLauncher@@WBA@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WBI@EAAKXZ @ 0x1800FFCD0 (-AddRef@CBrokeredLauncher@@WBI@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WCI@EAAKXZ @ 0x1800FFCE0 (-AddRef@CBrokeredLauncher@@WCI@EAAKXZ.c)
 *     ?AddRef@CBrokeredLauncher@@WDA@EAAKXZ @ 0x1800FFCF0 (-AddRef@CBrokeredLauncher@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CBrokeredLauncher::AddRef(CBrokeredLauncher *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,0>::AddRef(this);
}
