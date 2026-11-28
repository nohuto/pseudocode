/*
 * XREFs of ?GetIids@CPenWorkspaceExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802505B0
 * Callers:
 *     ?GetIids@CPenWorkspaceExperienceManager@@WEI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180104FC0 (-GetIids@CPenWorkspaceExperienceManager@@WEI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CPenWorkspaceExperienceManager@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180104FD0 (-GetIids@CPenWorkspaceExperienceManager@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPenWorkspaceExperienceManager::GetIids(
        CPenWorkspaceExperienceManager *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>>(
           this,
           iidCount,
           iids);
}
