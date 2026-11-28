/*
 * XREFs of ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x18024B478
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x180249BA0 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x18024AAF4 (-_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z.c)
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18024AD30 (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x18024AE78 (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z @ 0x18024B2DC (-_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z.c)
 *     ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x18024B658 (-_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18024BE44 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x18024C314 (-_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AE.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180013214 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 *     ?erase@?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@@Z @ 0x18024CA8C (-erase@-$list@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA-AV-$_List_.c)
 *     ?push_back@?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAXAEBUWCM_LISTENER_EVENT@@@Z @ 0x18024CBB0 (-push_back@-$list@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAXAEBUWC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_QueueEvent(__int64 a1, int a2, __int128 *a3, int a4)
{
  __int64 v4; // rbx
  signed int v5; // edi
  wil *v6; // rcx
  signed int LastError; // eax
  int v8; // eax
  signed int v10; // [rsp+40h] [rbp-38h]
  _BYTE v11[8]; // [rsp+50h] [rbp-28h] BYREF
  int v12; // [rsp+58h] [rbp-20h] BYREF
  __int128 v13; // [rsp+5Ch] [rbp-1Ch]
  int v14; // [rsp+6Ch] [rbp-Ch]
  _RTL_CRITICAL_SECTION *v17; // [rsp+90h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0;
  v12 = a2;
  v13 = *a3;
  v14 = a4;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v17, (_RTL_CRITICAL_SECTION *)(a1 + 144));
  if ( !*(_BYTE *)(v4 + 224) )
  {
    try
    {
      ResetEvent(*(HANDLE *)(v4 + 216));
      std::list<WCM_LISTENER_EVENT>::push_back(v4 + 200, &v12);
      if ( !*(_BYTE *)(v4 + 225) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
        if ( (unsigned int)SHQueueUserWorkItem(CWcmListener::s_ProcessEvent, v4, 0LL, 0LL, 0LL, 0LL, 16) )
        {
          *(_BYTE *)(v4 + 225) = 1;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
          LastError = GetLastError();
          v5 = LastError;
          if ( LastError > 0 )
            v5 = (unsigned __int16)LastError | 0x80070000;
          std::list<WCM_LISTENER_EVENT>::erase(v4 + 200, v11, *(_QWORD *)(*(_QWORD *)(v4 + 200) + 8LL));
          v6 = (wil *)WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
            WPP_SF_D(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0x7Au,
              &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids,
              v5);
        }
      }
    }
    catch ( ... )
    {
      v8 = wil::ResultFromCaughtException(v6);
      v10 = v8;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x7Bu, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v8);
      v4 = a1;
      v5 = v10;
    }
    if ( v5 < 0 && !*(_QWORD *)(v4 + 208) )
      SetEvent(*(HANDLE *)(v4 + 216));
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v17);
}
