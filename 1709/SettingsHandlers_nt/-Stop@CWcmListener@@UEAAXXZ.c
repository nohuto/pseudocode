/*
 * XREFs of ?Stop@CWcmListener@@UEAAXXZ @ 0x1802058E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?clear@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXXZ @ 0x1801364E0 (-clear@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationTok.c)
 *     WPP_SF_ @ 0x1801E6538 (WPP_SF_.c)
 *     ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x180207538 (-_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?pop_front@?$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V?$allocator@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@@std@@@std@@QEAAXXZ @ 0x180208A18 (-pop_front@-$list@UWNF_NOTIFICATION_WCM_INTERFACE_CHANGE@CWcmListener@@V-$allocator@UWNF_NOTIFIC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::Stop(CWcmListener *this)
{
  __int64 v2; // rcx
  _RTL_CRITICAL_SECTION *v3; // [rsp+40h] [rbp+8h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  *((_BYTE *)this + 224) = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  WaitForSingleObject(*((HANDLE *)this + 27), 0xFFFFFFFF);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  while ( **((_QWORD **)this + 23) != *((_QWORD *)this + 23) )
    CWcmListener::_RemoveNetworkInterfaceMapEntry(this);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    *((_QWORD *)this + 7) = 0LL;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  std::list<pplx::details::_CancellationTokenRegistration *>::clear((__int64)this + 200);
  SetEvent(*((HANDLE *)this + 27));
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 2);
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 80);
  while ( *((_QWORD *)this + 16) )
  {
    CoTaskMemFree(*(LPVOID *)(**((_QWORD **)this + 15) + 40LL));
    std::list<CWcmListener::WNF_NOTIFICATION_WCM_INTERFACE_CHANGE>::pop_front((char *)this + 120);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xFu, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
}
