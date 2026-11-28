/*
 * XREFs of WaitForDesiredService @ 0x140020DB0
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140006190 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     StartWMsgServer @ 0x1400146E4 (StartWMsgServer.c)
 * Callees:
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_SD @ 0x140041530 (WPP_SF_SD.c)
 */

__int64 __fastcall WaitForDesiredService(LPCWSTR lpServiceName, DWORD dwMilliseconds, int a3)
{
  SC_HANDLE v6; // rbx
  DWORD i; // r15d
  SC_HANDLE v8; // rsi
  DWORD v9; // r8d
  SC_HANDLE v10; // rax
  DWORD LastError; // eax
  DWORD dwNotificationStatus; // edi
  CMachine *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r9
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+50h] [rbp-A8h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+A0h] [rbp-58h] BYREF

  v6 = 0LL;
  pNotifyBuffer.dwVersion = 0;
  memset(&pNotifyBuffer.pfnNotifyCallback, 0, 72);
  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  for ( i = 0; ; i += 100 )
  {
    v8 = OpenSCManagerW(0LL, L"ServicesActive", 1u);
    if ( v8 )
    {
      v9 = 4;
      if ( a3 )
        v9 = 20;
      v10 = OpenServiceW(v8, lpServiceName, v9);
      v6 = v10;
      if ( !v10 )
      {
        LastError = GetLastError();
        dwNotificationStatus = LastError;
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v14 = 21LL;
          goto LABEL_68;
        }
        goto LABEL_77;
      }
      if ( a3 )
      {
        if ( !StartServiceW(v10, 0, 0LL) )
        {
          LastError = GetLastError();
          dwNotificationStatus = LastError;
          if ( LastError != 1056 )
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v14 = 22LL;
              goto LABEL_68;
            }
            goto LABEL_77;
          }
        }
      }
      if ( !QueryServiceStatus(v6, &ServiceStatus) )
      {
        LastError = GetLastError();
        dwNotificationStatus = LastError;
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v14 = 23LL;
          goto LABEL_68;
        }
        goto LABEL_77;
      }
      if ( (ServiceStatus.dwCurrentState & 4) == 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            24,
            (unsigned int)&WPP_3621a0a4e869d82da47560c387f39036_Traceguids,
            (_DWORD)lpServiceName,
            dwMilliseconds);
        }
        pNotifyBuffer.dwVersion = 2;
        pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)NotifyCallback;
        LastError = NotifyServiceStatusChangeW(v6, 8u, &pNotifyBuffer);
        dwNotificationStatus = LastError;
        if ( LastError )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 25LL;
            goto LABEL_68;
          }
          goto LABEL_77;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_3621a0a4e869d82da47560c387f39036_Traceguids);
        }
        LastError = SleepEx(dwMilliseconds, 1);
        dwNotificationStatus = LastError;
        if ( !LastError )
        {
          dwNotificationStatus = 1460;
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 27LL;
            v15 = dwMilliseconds;
            goto LABEL_69;
          }
          goto LABEL_77;
        }
        if ( LastError != 192 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 28LL;
            goto LABEL_68;
          }
          goto LABEL_77;
        }
        dwNotificationStatus = pNotifyBuffer.dwNotificationStatus;
        if ( pNotifyBuffer.dwNotificationStatus )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 29LL;
            v15 = pNotifyBuffer.dwNotificationStatus;
            goto LABEL_69;
          }
          goto LABEL_77;
        }
        if ( pNotifyBuffer.ServiceStatus.dwCurrentState != 4 )
        {
          dwNotificationStatus = 1460;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              30,
              (unsigned int)&WPP_3621a0a4e869d82da47560c387f39036_Traceguids,
              (_DWORD)lpServiceName,
              pNotifyBuffer.ServiceStatus.dwCurrentState);
          }
          goto LABEL_77;
        }
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_3621a0a4e869d82da47560c387f39036_Traceguids);
      }
      dwNotificationStatus = 0;
      goto LABEL_77;
    }
    LastError = GetLastError();
    dwNotificationStatus = LastError;
    if ( LastError != 1460 )
      break;
    if ( i > dwMilliseconds )
    {
      dwNotificationStatus = 1460;
      goto LABEL_77;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        20LL,
        &WPP_3621a0a4e869d82da47560c387f39036_Traceguids,
        dwMilliseconds);
    }
    Sleep(0x64u);
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v14 = 19LL;
LABEL_68:
    v15 = LastError;
LABEL_69:
    WPP_SF_D(*((_QWORD *)v13 + 2), v14, &WPP_3621a0a4e869d82da47560c387f39036_Traceguids, v15);
  }
LABEL_77:
  if ( v6 )
    CloseServiceHandle(v6);
  if ( v8 )
    CloseServiceHandle(v8);
  return dwNotificationStatus;
}
