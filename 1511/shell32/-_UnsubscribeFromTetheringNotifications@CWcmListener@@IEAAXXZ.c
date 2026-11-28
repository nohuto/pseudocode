/*
 * XREFs of ?_UnsubscribeFromTetheringNotifications@CWcmListener@@IEAAXXZ @ 0x18002CE50
 * Callers:
 *     ?Stop@CWcmListener@@UEAAXXZ @ 0x18002CB10 (-Stop@CWcmListener@@UEAAXXZ.c)
 *     ?_ProcessNamedPayloadsInInterfaceList@CWcmListener@@IEAAXAEBU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x18002D824 (-_ProcessNamedPayloadsInInterfaceList@CWcmListener@@IEAAXAEBU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18002F028 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_UnsubscribeFromTetheringNotifications(CWcmListener *this)
{
  __int64 v2; // rcx
  _RTL_CRITICAL_SECTION *v3; // [rsp+40h] [rbp+8h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 111LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v3, (char *)this + 144);
  v2 = *((_QWORD *)this + 38);
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    *((_QWORD *)this + 38) = 0LL;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 112LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
}
