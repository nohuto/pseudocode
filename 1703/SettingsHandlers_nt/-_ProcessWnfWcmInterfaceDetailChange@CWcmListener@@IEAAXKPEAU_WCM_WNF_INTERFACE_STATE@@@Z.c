/*
 * XREFs of ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18024AD30
 * Callers:
 *     ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x18024C440 (-_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180013214 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x18024B478 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18024BE44 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18024CAE0 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     WPP_SF__guid_ @ 0x18024D08C (WPP_SF__guid_.c)
 *     WPP_SF__guid_D @ 0x18024D0B8 (WPP_SF__guid_D.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_ProcessWnfWcmInterfaceDetailChange(
        CWcmListener *this,
        __int64 a2,
        struct _WCM_WNF_INTERFACE_STATE *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+70h] [rbp+18h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF__guid_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), a2, a3, a3, a2);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v8, (_RTL_CRITICAL_SECTION *)((char *)this + 144));
  std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
    (char *)this + 184,
    &v7,
    a3);
  v5 = v7;
  if ( v7 != *((_QWORD *)this + 23) )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      WPP_SF__guid_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 103LL, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, a3);
    CWcmListener::_UpdateNetworkInterfaceMapEntry(this, v5, a3);
    CWcmListener::_QueueEvent(this, 1LL, &GUID_NULL);
    goto LABEL_12;
  }
  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_16;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF__guid_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 104LL, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, a3);
LABEL_12:
    v6 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v6 + 16), 0x69u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
LABEL_16:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
}
