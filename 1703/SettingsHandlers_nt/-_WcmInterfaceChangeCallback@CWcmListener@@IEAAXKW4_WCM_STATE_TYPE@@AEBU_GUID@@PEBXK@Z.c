/*
 * XREFs of ?_WcmInterfaceChangeCallback@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x18024C440
 * Callers:
 *     ?_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ @ 0x18024A210 (-_DeliverWnfNotificationsForWcmInterfaceChange@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180013214 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 *     ?_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z @ 0x18024AAF4 (-_ProcessTetheringNotification@CWcmListener@@IEAAXAEBU_TETHERING_AP_NOTIFICATION_DATA@@@Z.c)
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18024AD30 (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x18024AE78 (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z @ 0x18024B2DC (-_ProcessWnfWcmSignalStrengthChange@CWcmListener@@IEAAXKAEBU_GUID@@K@Z.c)
 */

void __fastcall CWcmListener::_WcmInterfaceChangeCallback(
        __int64 a1,
        unsigned int a2,
        int a3,
        const struct _GUID *a4,
        struct _TETHERING_AP_NOTIFICATION_DATA *a5,
        unsigned int a6)
{
  char v10; // bl
  int v11; // edi
  int v12; // edi
  int v13; // edi
  __int64 v14; // rcx
  USHORT v15; // dx
  _RTL_CRITICAL_SECTION *v16; // [rsp+50h] [rbp+8h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x52u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v16, (_RTL_CRITICAL_SECTION *)(a1 + 144));
  v10 = *(_BYTE *)(a1 + 224);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
  if ( !v10 )
  {
    v11 = a3 - 1;
    if ( !v11 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      {
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x53u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
        v14 = WPP_GLOBAL_Control;
      }
      if ( a6 < 0x3C )
        goto LABEL_38;
      CWcmListener::_ProcessWnfWcmInterfaceListChange((CWcmListener *)a1, a2, a5);
      goto LABEL_37;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      {
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x54u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
        v14 = WPP_GLOBAL_Control;
      }
      if ( a6 != 604 )
        goto LABEL_38;
      CWcmListener::_ProcessWnfWcmInterfaceDetailChange((CWcmListener *)a1, a2, a5);
      goto LABEL_37;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      {
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x55u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
        v14 = WPP_GLOBAL_Control;
      }
      if ( a6 != 4 )
        goto LABEL_38;
      CWcmListener::_ProcessWnfWcmSignalStrengthChange((CWcmListener *)a1, a2, a4, *(_DWORD *)a5);
      goto LABEL_37;
    }
    if ( v13 == 1 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      {
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x56u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
        v14 = WPP_GLOBAL_Control;
      }
      if ( a6 != 48 )
        goto LABEL_15;
      CWcmListener::_ProcessTetheringNotification((CWcmListener *)a1, a5);
    }
    v14 = WPP_GLOBAL_Control;
LABEL_15:
    if ( (_UNKNOWN *)v14 == &WPP_GLOBAL_Control )
      return;
    if ( (*(_BYTE *)(v14 + 28) & 1) == 0 )
      goto LABEL_38;
    v15 = 87;
    goto LABEL_36;
  }
  v14 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    v15 = 88;
LABEL_36:
    WPP_SF_(*(_QWORD *)(v14 + 16), v15, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
LABEL_37:
    v14 = WPP_GLOBAL_Control;
  }
LABEL_38:
  if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v14 + 16), 0x59u, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
}
