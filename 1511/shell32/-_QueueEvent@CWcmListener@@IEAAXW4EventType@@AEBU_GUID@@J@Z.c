/*
 * XREFs of ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x18002D0DC
 * Callers:
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18002CED8 (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x18002D5EC (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x18002D920 (-_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18002DD6C (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x18002E328 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1805D16E4 (-_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z.c)
 *     ?_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z @ 0x1805D192C (-_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z.c)
 *     ?_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1805D1C98 (-_UpdateTetheringPartOfNetworkInterfaceMapEntry@CWcmListener@@IEAAXPEAU_INTERFACE_PROPERTIES@@AE.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?erase@?$list@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UWCM_LISTENER_EVENT@@@std@@@std@@@2@@Z @ 0x18002E95C (-erase@-$list@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAA-AV-$_List_.c)
 *     ??$_Buynode@AEBUWCM_LISTENER_EVENT@@@?$_List_buy@UWCM_LISTENER_EVENT@@V?$allocator@UWCM_LISTENER_EVENT@@@std@@@std@@QEAAPEAU?$_List_node@UWCM_LISTENER_EVENT@@PEAX@1@PEAU21@0AEBUWCM_LISTENER_EVENT@@@Z @ 0x18002EA1C (--$_Buynode@AEBUWCM_LISTENER_EVENT@@@-$_List_buy@UWCM_LISTENER_EVENT@@V-$allocator@UWCM_LISTENER.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801738A0 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_QueueEvent(__int64 a1, int a2, __int128 *a3, int a4)
{
  __int64 v4; // rdi
  signed int v5; // esi
  _RTL_CRITICAL_SECTION *v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rcx
  wil *v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // eax
  signed int LastError; // eax
  signed int v13; // [rsp+40h] [rbp-48h]
  char v15[8]; // [rsp+50h] [rbp-38h] BYREF
  int v16; // [rsp+58h] [rbp-30h] BYREF
  __int128 v17; // [rsp+5Ch] [rbp-2Ch]
  int v18; // [rsp+6Ch] [rbp-1Ch]
  _RTL_CRITICAL_SECTION *v21; // [rsp+A0h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0;
  v16 = a2;
  v17 = *a3;
  v18 = a4;
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 144));
  v21 = v6;
  if ( !*(_BYTE *)(v4 + 224) )
  {
    try
    {
      ResetEvent(*(HANDLE *)(v4 + 216));
      v7 = *(_QWORD *)(v4 + 200);
      v9 = (wil *)std::_List_buy<WCM_LISTENER_EVENT>::_Buynode<WCM_LISTENER_EVENT const &>(
                    v8,
                    v7,
                    *(_QWORD *)(v7 + 8),
                    &v16);
      v10 = *(_QWORD *)(v4 + 208);
      if ( v10 == 0x666666666666665LL )
        std::_Xlength_error("list<T> too long");
      *(_QWORD *)(v4 + 208) = v10 + 1;
      *(_QWORD *)(v7 + 8) = v9;
      **((_QWORD **)v9 + 1) = v9;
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
          std::list<WCM_LISTENER_EVENT>::erase(v4 + 200, v15, *(_QWORD *)(*(_QWORD *)(v4 + 200) + 8LL));
          v9 = (wil *)WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
            WPP_SF_d(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              133LL,
              &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids,
              (unsigned int)v5);
        }
      }
    }
    catch ( ... )
    {
      v11 = wil::ResultFromCaughtException(v9);
      v13 = v11;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 134LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v11);
      v4 = a1;
      v5 = v13;
    }
    if ( v5 < 0 && !*(_QWORD *)(v4 + 208) )
      SetEvent(*(HANDLE *)(v4 + 216));
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v21);
}
