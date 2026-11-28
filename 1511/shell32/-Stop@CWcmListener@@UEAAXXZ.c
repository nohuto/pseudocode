/*
 * XREFs of ?Stop@CWcmListener@@UEAAXXZ @ 0x18002CB10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_UnsubscribeFromTetheringNotifications@CWcmListener@@IEAAXXZ @ 0x18002CE50 (-_UnsubscribeFromTetheringNotifications@CWcmListener@@IEAAXXZ.c)
 *     ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x18002D920 (-_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?clear@?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAXXZ @ 0x18002E9BC (-clear@-$list@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002EE1C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18002F028 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ?pop_front@?$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAAXXZ @ 0x18002F09C (-pop_front@-$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V-$allocator@UWNF_NOTIFIC.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CWcmListener::Stop(CWcmListener *this)
{
  __int64 v2; // rcx
  _RTL_CRITICAL_SECTION *v3; // [rsp+40h] [rbp+8h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 14LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v3, (char *)this + 144);
  *((_BYTE *)this + 224) = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  WaitForSingleObject(*((HANDLE *)this + 27), 0xFFFFFFFF);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v3, (char *)this + 144);
  while ( **((_QWORD **)this + 23) != *((_QWORD *)this + 23) )
    CWcmListener::_RemoveNetworkInterfaceMapEntry(this);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    *((_QWORD *)this + 7) = 0LL;
  }
  CWcmListener::_UnsubscribeFromTetheringNotifications(this);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v3, (char *)this + 144);
  std::list<WCM_LISTENER_EVENT>::clear((char *)this + 200);
  SetEvent(*((HANDLE *)this + 27));
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 80, &v3);
  while ( *((_QWORD *)this + 16) )
  {
    CoTaskMemFree(*(LPVOID *)(**((_QWORD **)this + 15) + 40LL));
    std::list<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>::pop_front((char *)this + 120);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 15LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
}
