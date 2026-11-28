/*
 * XREFs of ?_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z @ 0x18002DFBC
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x18002E328 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z @ 0x18002E860 (-Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z.c)
 *     ?_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@U_WNF_STATE_NAME@@@Z @ 0x1805D158C (-_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PRO.c)
 *     ?_SubscribeForTetheringNotifications@CWcmListener@@IEAAXAEBU_WNF_STATE_NAME@@@Z @ 0x1805D1B20 (-_SubscribeForTetheringNotifications@CWcmListener@@IEAAXAEBU_WNF_STATE_NAME@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     WPP_SF_L_guid_qDDD @ 0x1805D1F38 (WPP_SF_L_guid_qDDD.c)
 */

int __fastcall CWcmListener::_SubscribeWnf(CWcmListener *this, struct _WNF_CONTEXT *a2, int a3)
{
  __int64 v4; // r10
  NTSTATUS v5; // edi
  unsigned int v6; // eax
  int result; // eax

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_L_guid_qDDD(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      70,
      (_DWORD)a2 + 12,
      *((_DWORD *)a2 + 2),
      (__int64)a2 + 12);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = 0;
  if ( !a2 )
    goto LABEL_8;
  if ( !*((_QWORD *)a2 + 4) )
  {
    *((_DWORD *)a2 + 10) = 0;
    v6 = RtlSubscribeWnfStateChangeNotification(
           (PVOID *)a2 + 4,
           *(WNF_STATE_NAME *)((char *)a2 + 44),
           0,
           (PWNF_USER_CALLBACK)CWcmListener::s_WcmInterfaceChangeCallback,
           a2,
           0LL,
           0,
           0);
    v5 = v6;
    v4 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_11;
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) == 0 )
      goto LABEL_8;
    WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 71LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v6);
    goto LABEL_18;
  }
  if ( (_UNKNOWN *)v4 == &WPP_GLOBAL_Control )
    goto LABEL_11;
  if ( (*(_BYTE *)(v4 + 28) & 4) != 0 )
  {
    WPP_SF_(*(_QWORD *)(v4 + 16), 72LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
LABEL_18:
    v4 = WPP_GLOBAL_Control;
  }
LABEL_8:
  if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 4) != 0 )
    WPP_SF_L_guid_qDDD(*(_QWORD *)(v4 + 16), 73, a3, *((_DWORD *)a2 + 2), (__int64)a2 + 12);
LABEL_11:
  result = RtlNtStatusToDosError(v5);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
