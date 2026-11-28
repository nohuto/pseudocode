/*
 * XREFs of WaitForDesiredService @ 0x1400133D0
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140012950 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     StartWMsgServer @ 0x14001FAD4 (StartWMsgServer.c)
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_SD @ 0x140042820 (WPP_SF_SD.c)
 */

__int64 __fastcall WaitForDesiredService(LPCWSTR lpServiceName, DWORD dwMilliseconds, int a3)
{
  SC_HANDLE v6; // rsi
  DWORD i; // edi
  SC_HANDLE v8; // rax
  SC_HANDLE v9; // r12
  DWORD v10; // r8d
  SC_HANDLE v11; // rax
  DWORD LastError; // ebx
  CMachine *v13; // rcx
  __int64 v14; // rdx
  char dwCurrentState; // cl
  DWORD v16; // eax
  __int64 v17; // r9
  DWORD v18; // eax
  SERVICE_NOTIFY_2W pNotifyBuffer; // [rsp+50h] [rbp-A8h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+A0h] [rbp-58h] BYREF

  v6 = 0LL;
  pNotifyBuffer.dwVersion = 0;
  memset(&pNotifyBuffer.pfnNotifyCallback, 0, 72);
  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  for ( i = 0; ; i += 100 )
  {
    v8 = OpenSCManagerW(0LL, L"ServicesActive", 1u);
    v9 = v8;
    if ( v8 )
    {
      v10 = 4;
      if ( a3 )
        v10 = 20;
      v11 = OpenServiceW(v8, lpServiceName, v10);
      v6 = v11;
      if ( !v11 )
      {
        LastError = GetLastError();
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v14 = 21LL;
          goto LABEL_73;
        }
        goto LABEL_77;
      }
      if ( !QueryServiceStatus(v11, &ServiceStatus) )
      {
        LastError = GetLastError();
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v14 = 22LL;
          goto LABEL_73;
        }
        goto LABEL_77;
      }
      if ( a3 )
      {
        dwCurrentState = ServiceStatus.dwCurrentState;
        if ( ((ServiceStatus.dwCurrentState - 2) & 0xFFFFFFFD) == 0 )
          goto LABEL_29;
        if ( !StartServiceW(v6, 0, 0LL) )
        {
          LastError = GetLastError();
          if ( LastError != 1056 )
          {
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v14 = 23LL;
              goto LABEL_73;
            }
            goto LABEL_77;
          }
        }
        if ( !QueryServiceStatus(v6, &ServiceStatus) )
        {
          LastError = GetLastError();
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 24LL;
            goto LABEL_73;
          }
          goto LABEL_77;
        }
      }
      dwCurrentState = ServiceStatus.dwCurrentState;
LABEL_29:
      if ( (dwCurrentState & 4) == 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            25,
            (unsigned int)&WPP_5106af026f71b55a948330a8df3a292b_Traceguids,
            (_DWORD)lpServiceName,
            dwMilliseconds);
        }
        pNotifyBuffer.dwVersion = 2;
        pNotifyBuffer.pfnNotifyCallback = (PFN_SC_NOTIFY_CALLBACK)NotifyCallback;
        v16 = NotifyServiceStatusChangeW(v6, 8u, &pNotifyBuffer);
        LastError = v16;
        if ( v16 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 26LL;
            v17 = v16;
            goto LABEL_74;
          }
          goto LABEL_77;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_5106af026f71b55a948330a8df3a292b_Traceguids);
        }
        v18 = SleepEx(dwMilliseconds, 1);
        LastError = v18;
        if ( !v18 )
        {
          LastError = 1460;
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 28LL;
            v17 = dwMilliseconds;
            goto LABEL_74;
          }
          goto LABEL_77;
        }
        if ( v18 != 192 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 29LL;
            v17 = v18;
            goto LABEL_74;
          }
          goto LABEL_77;
        }
        LastError = pNotifyBuffer.dwNotificationStatus;
        if ( pNotifyBuffer.dwNotificationStatus )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 30LL;
            goto LABEL_73;
          }
          goto LABEL_77;
        }
        if ( pNotifyBuffer.ServiceStatus.dwCurrentState != 4 )
        {
          LastError = 1460;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              31,
              (unsigned int)&WPP_5106af026f71b55a948330a8df3a292b_Traceguids,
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_5106af026f71b55a948330a8df3a292b_Traceguids);
      }
      LastError = 0;
      goto LABEL_77;
    }
    LastError = GetLastError();
    if ( LastError != 1460 )
      break;
    if ( i > dwMilliseconds )
    {
      LastError = 1460;
      goto LABEL_77;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        20LL,
        &WPP_5106af026f71b55a948330a8df3a292b_Traceguids,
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
LABEL_73:
    v17 = LastError;
LABEL_74:
    WPP_SF_D(*((_QWORD *)v13 + 2), v14, &WPP_5106af026f71b55a948330a8df3a292b_Traceguids, v17);
  }
LABEL_77:
  if ( v6 )
    CloseServiceHandle(v6);
  if ( v9 )
    CloseServiceHandle(v9);
  return LastError;
}
