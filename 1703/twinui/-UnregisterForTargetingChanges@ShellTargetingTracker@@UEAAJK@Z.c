/*
 * XREFs of ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z @ 0x18041B1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellTargetingTracker::UnregisterForTargetingChanges(
        ShellTargetingTracker *this,
        unsigned int cookie)
{
  return CGITRegistrationList::Unregister(
           (CGITRegistrationList *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingContractManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingTrackerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,1,0>,
           cookie);
}
