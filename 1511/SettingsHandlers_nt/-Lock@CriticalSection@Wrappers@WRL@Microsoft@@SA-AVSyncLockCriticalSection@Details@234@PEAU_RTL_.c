/*
 * XREFs of ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180024EF8
 * Callers:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1802348D0 (-GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z.c)
 *     ?GetMachineConnectivity@CWcmListener@@UEAA?AU_WCM_WNF_INTERFACE_CONNECTIVITY@@XZ @ 0x180234B60 (-GetMachineConnectivity@CWcmListener@@UEAA-AU_WCM_WNF_INTERFACE_CONNECTIVITY@@XZ.c)
 *     ?GetPreferredInterface@CWcmListener@@UEAA?AU_GUID@@XZ @ 0x180234BB0 (-GetPreferredInterface@CWcmListener@@UEAA-AU_GUID@@XZ.c)
 *     ?LookupInterface@CWcmListener@@UEAAJAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x180234C20 (-LookupInterface@CWcmListener@@UEAAJAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z.c)
 *     ?Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z @ 0x180234E80 (-Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z.c)
 *     ?Stop@CWcmListener@@UEAAXXZ @ 0x180234FB0 (-Stop@CWcmListener@@UEAAXXZ.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x180235194 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_FireQueuedEvents@CWcmListener@@IEAAXXZ @ 0x180235C80 (-_FireQueuedEvents@CWcmListener@@IEAAXXZ.c)
 *     ?_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x180236388 (-_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z.c)
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1802365C8 (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x180236718 (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z @ 0x180236B90 (-_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x180236D30 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?_SubscribeForTetheringNotifications@CWcmListener@@IEAAXAEBU_WNF_STATE_NAME@@@Z @ 0x1802370B8 (-_SubscribeForTetheringNotifications@CWcmListener@@IEAAXAEBU_WNF_STATE_NAME@@@Z.c)
 *     ?_UnsubscribeFromTetheringNotifications@CWcmListener@@IEAAXXZ @ 0x180237398 (-_UnsubscribeFromTetheringNotifications@CWcmListener@@IEAAXXZ.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x180237458 (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x180238018 (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION **__fastcall Microsoft::WRL::Wrappers::CriticalSection::Lock(
        _RTL_CRITICAL_SECTION **a1,
        _RTL_CRITICAL_SECTION *a2)
{
  EnterCriticalSection(a2);
  *a1 = a2;
  return a1;
}
