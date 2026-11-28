/*
 * XREFs of ?Release@CPenWorkspaceExperienceManager@@UEAAKXZ @ 0x18009AEA0
 * Callers:
 *     ?Release@CPenWorkspaceExperienceManager@@W7EAAKXZ @ 0x180130840 (-Release@CPenWorkspaceExperienceManager@@W7EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WBA@EAAKXZ @ 0x180130850 (-Release@CPenWorkspaceExperienceManager@@WBA@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WBI@EAAKXZ @ 0x180130860 (-Release@CPenWorkspaceExperienceManager@@WBI@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WCA@EAAKXZ @ 0x180130870 (-Release@CPenWorkspaceExperienceManager@@WCA@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WCI@EAAKXZ @ 0x180130880 (-Release@CPenWorkspaceExperienceManager@@WCI@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WDA@EAAKXZ @ 0x180130890 (-Release@CPenWorkspaceExperienceManager@@WDA@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WDI@EAAKXZ @ 0x1801308A0 (-Release@CPenWorkspaceExperienceManager@@WDI@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WEA@EAAKXZ @ 0x1801308B0 (-Release@CPenWorkspaceExperienceManager@@WEA@EAAKXZ.c)
 *     ?Release@CPenWorkspaceExperienceManager@@WEI@EAAKXZ @ 0x1801308C0 (-Release@CPenWorkspaceExperienceManager@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CPenWorkspaceExperienceManager::Release(CPenWorkspaceExperienceManager *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<INotesManagerCallback,Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingLaunch,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(this);
}
