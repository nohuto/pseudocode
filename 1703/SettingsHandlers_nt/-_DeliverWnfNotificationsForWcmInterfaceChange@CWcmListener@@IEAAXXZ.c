/*
 * XREFs of ?_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ @ 0x18024A210
 * Callers:
 *     ?s_WnfNotificationDeliveryThread@CWcmListener@@KAKPEAX@Z @ 0x18024CDF0 (-s_WnfNotificationDeliveryThread@CWcmListener@@KAKPEAX@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x18024C440 (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 *     ?pop_front@?$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAAXXZ @ 0x18024CB74 (-pop_front@-$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V-$allocator@UWNF_NOTIFIC.c)
 */

void __fastcall CWcmListener::_DeliverWnfNotificationsForWcmInterfaceChange(CWcmListener *this)
{
  __int64 *v2; // rax
  __int64 v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp-40h] BYREF
  __int128 v5; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv[2]; // [rsp+48h] [rbp-28h]
  __int64 v7; // [rsp+58h] [rbp-18h]

  while ( 1 )
  {
    memset_0(&v5, 0, 0x28uLL);
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 80, (__int64)&v4);
    if ( !*((_QWORD *)this + 16) )
      break;
    v2 = (__int64 *)*((_QWORD *)this + 15);
    v3 = *v2;
    v5 = *(_OWORD *)(*v2 + 16);
    *(_OWORD *)pv = *(_OWORD *)(v3 + 32);
    v7 = *(_QWORD *)(v3 + 48);
    std::list<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>::pop_front((char *)this + 120);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
    CWcmListener::_WcmInterfaceChangeCallback(this, (unsigned int)v5, DWORD1(v5), (char *)&v5 + 8, pv[1], v7);
    CoTaskMemFree(pv[1]);
  }
  *((_BYTE *)this + 136) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
}
