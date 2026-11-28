/*
 * XREFs of ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x18002D4C8
 * Callers:
 *     ?_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ @ 0x18002D3DC (-_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18002CED8 (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x18002D5EC (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18002F028 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     ?_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x1805D16E4 (-_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z.c)
 *     ?_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z @ 0x1805D192C (-_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_WcmInterfaceChangeCallback(
        CWcmListener *a1,
        unsigned int a2,
        int a3,
        const struct _GUID *a4,
        struct _WCM_WNF_INTERFACE_STATE *a5,
        unsigned int a6)
{
  char v10; // bl
  int v11; // edi
  int v12; // edi
  __int64 v13; // rcx
  int v14; // edi
  __int64 v15; // rdx
  _RTL_CRITICAL_SECTION *v16; // [rsp+60h] [rbp+8h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 82LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v16, (char *)a1 + 144);
  v10 = *((_BYTE *)a1 + 224);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
  if ( !v10 )
  {
    v11 = a3 - 1;
    if ( !v11 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      {
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 83LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
        v13 = WPP_GLOBAL_Control;
      }
      if ( a6 < 0x3C )
        goto LABEL_13;
      CWcmListener::_ProcessWnfWcmInterfaceListChange(a1, a2, a5);
      goto LABEL_12;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      {
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 84LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
        v13 = WPP_GLOBAL_Control;
      }
      if ( a6 != 604 )
        goto LABEL_13;
      CWcmListener::_ProcessWnfWcmInterfaceDetailChange(a1, a2, a5);
      goto LABEL_12;
    }
    v14 = v12 - 1;
    if ( !v14 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      {
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 85LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
        v13 = WPP_GLOBAL_Control;
      }
      if ( a6 != 4 )
        goto LABEL_13;
      CWcmListener::_ProcessWnfWcmSignalStrengthChange(a1, a2, a4, *(_DWORD *)a5);
      goto LABEL_12;
    }
    if ( v14 == 1 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      {
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 86LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
        v13 = WPP_GLOBAL_Control;
      }
      if ( a6 != 48 )
        goto LABEL_29;
      CWcmListener::_ProcessTetheringNotification(a1, a5);
    }
    v13 = WPP_GLOBAL_Control;
LABEL_29:
    if ( (_UNKNOWN *)v13 == &WPP_GLOBAL_Control )
      return;
    if ( (*(_BYTE *)(v13 + 28) & 1) == 0 )
      goto LABEL_13;
    v15 = 87LL;
    goto LABEL_40;
  }
  v13 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    v15 = 88LL;
LABEL_40:
    WPP_SF_(*(_QWORD *)(v13 + 16), v15, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
LABEL_12:
    v13 = WPP_GLOBAL_Control;
  }
LABEL_13:
  if ( (_UNKNOWN *)v13 != &WPP_GLOBAL_Control && (*(_BYTE *)(v13 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v13 + 16), 89LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
}
