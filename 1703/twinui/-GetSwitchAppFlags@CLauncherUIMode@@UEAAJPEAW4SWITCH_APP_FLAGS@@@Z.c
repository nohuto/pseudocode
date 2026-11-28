/*
 * XREFs of ?GetSwitchAppFlags@CLauncherUIMode@@UEAAJPEAW4SWITCH_APP_FLAGS@@@Z @ 0x1800CE0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIMode::GetSwitchAppFlags(SimpleWindowChainLink *this, unsigned int *window)
{
  *window = *((_DWORD *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,0,0>
            + 28);
  return 0LL;
}
