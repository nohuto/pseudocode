/*
 * XREFs of ?WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z @ 0x14006AC8C
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x14001A230 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall WaitForServiceToStart(struct _NOTIFICATION_CLIENT_DEF *a1, SC_HANDLE *a2, DWORD a3)
{
  DWORD dwNotificationStatus; // ebx
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+30h] [rbp-68h] BYREF

  memset_0(&pNotifyBuffer, 0, sizeof(pNotifyBuffer));
  pNotifyBuffer.dwVersion = 2;
  pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)guard_check_icall_nop;
  pNotifyBuffer.pContext = 0LL;
  dwNotificationStatus = NotifyServiceStatusChangeW(a2[73], 8u, &pNotifyBuffer);
  if ( !dwNotificationStatus )
  {
    if ( SleepEx(a3, 1) != 192 )
      dwNotificationStatus = 1053;
    if ( pNotifyBuffer.dwNotificationStatus )
      dwNotificationStatus = pNotifyBuffer.dwNotificationStatus;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x35u,
        (__int64)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
        dwNotificationStatus);
    }
  }
  return dwNotificationStatus;
}
