/*
 * XREFs of WaitForDesiredService @ 0x140013150
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400125C0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     StartWMsgServer @ 0x140023260 (StartWMsgServer.c)
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     WPP_SF_Sl @ 0x14002A9C4 (WPP_SF_Sl.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 */

__int64 __fastcall WaitForDesiredService(LPCWSTR lpServiceName, DWORD dwMilliseconds, int a3)
{
  DWORD LastError; // esi
  SC_HANDLE v7; // rbx
  DWORD i; // r15d
  SC_HANDLE v9; // rdi
  DWORD v10; // r8d
  SC_HANDLE v11; // rax
  char dwCurrentState; // cl
  DWORD v13; // eax
  DWORD v14; // eax
  CMachine *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r9
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+50h] [rbp-A8h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+A0h] [rbp-58h] BYREF

  LastError = 0;
  v7 = 0LL;
  pNotifyBuffer.dwVersion = 0;
  memset(&pNotifyBuffer.pfnNotifyCallback, 0, 72);
  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  for ( i = 0; ; i += 100 )
  {
    v9 = OpenSCManagerW(0LL, L"ServicesActive", 1u);
    if ( v9 )
    {
      v10 = 4;
      if ( a3 )
        v10 = 20;
      v11 = OpenServiceW(v9, lpServiceName, v10);
      v7 = v11;
      if ( !v11 )
      {
        LastError = GetLastError();
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v16 = 21LL;
          goto LABEL_75;
        }
        goto LABEL_84;
      }
      if ( !QueryServiceStatus(v11, &ServiceStatus) )
      {
        LastError = GetLastError();
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v16 = 22LL;
          goto LABEL_75;
        }
        goto LABEL_84;
      }
      if ( a3 )
      {
        dwCurrentState = ServiceStatus.dwCurrentState;
        if ( ((ServiceStatus.dwCurrentState - 2) & 0xFFFFFFFD) == 0 )
          goto LABEL_9;
        if ( !StartServiceW(v7, 0, 0LL) )
        {
          LastError = GetLastError();
          if ( LastError != 1056 )
          {
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v16 = 23LL;
              goto LABEL_75;
            }
            goto LABEL_84;
          }
          LastError = 0;
        }
        if ( !QueryServiceStatus(v7, &ServiceStatus) )
        {
          LastError = GetLastError();
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 24LL;
            goto LABEL_75;
          }
          goto LABEL_84;
        }
      }
      dwCurrentState = ServiceStatus.dwCurrentState;
LABEL_9:
      if ( (dwCurrentState & 4) == 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_Sl(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            25,
            (unsigned int)&WPP_c5d5f50eb7ab3bd4deeed338a298e4a0_Traceguids,
            (_DWORD)lpServiceName,
            dwMilliseconds);
        }
        pNotifyBuffer.dwVersion = 2;
        pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)NotifyCallback;
        v13 = NotifyServiceStatusChangeW(v7, 8u, &pNotifyBuffer);
        LastError = v13;
        if ( v13 )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 26LL;
            v17 = v13;
            goto LABEL_76;
          }
          goto LABEL_84;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_c5d5f50eb7ab3bd4deeed338a298e4a0_Traceguids);
        }
        v14 = SleepEx(dwMilliseconds, 1);
        LastError = v14;
        if ( !v14 )
        {
          LastError = 1460;
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 28LL;
            v17 = dwMilliseconds;
            goto LABEL_76;
          }
          goto LABEL_84;
        }
        if ( v14 != 192 )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 29LL;
            v17 = v14;
            goto LABEL_76;
          }
          goto LABEL_84;
        }
        LastError = pNotifyBuffer.dwNotificationStatus;
        if ( pNotifyBuffer.dwNotificationStatus )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 30LL;
            goto LABEL_75;
          }
          goto LABEL_84;
        }
        if ( pNotifyBuffer.ServiceStatus.dwCurrentState != 4 )
        {
          LastError = 1460;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_Sl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              31,
              (unsigned int)&WPP_c5d5f50eb7ab3bd4deeed338a298e4a0_Traceguids,
              (_DWORD)lpServiceName,
              pNotifyBuffer.ServiceStatus.dwCurrentState);
          }
          goto LABEL_84;
        }
        LastError = 0;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_c5d5f50eb7ab3bd4deeed338a298e4a0_Traceguids);
      }
      goto LABEL_84;
    }
    LastError = GetLastError();
    if ( LastError != 1460 )
      break;
    if ( i > dwMilliseconds )
    {
      LastError = 1460;
      goto LABEL_84;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        20LL,
        &WPP_c5d5f50eb7ab3bd4deeed338a298e4a0_Traceguids,
        dwMilliseconds);
    }
    Sleep(0x64u);
    LastError = 0;
  }
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v16 = 19LL;
LABEL_75:
    v17 = LastError;
LABEL_76:
    WPP_SF_D(*((_QWORD *)v15 + 2), v16, &WPP_c5d5f50eb7ab3bd4deeed338a298e4a0_Traceguids, v17);
  }
LABEL_84:
  if ( v7 )
    CloseServiceHandle(v7);
  if ( v9 )
    CloseServiceHandle(v9);
  return LastError;
}
