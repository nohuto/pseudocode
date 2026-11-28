/*
 * XREFs of ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140004CF0
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400013B0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001790 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C380 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C8E0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D100 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140015880 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001ADE0 (-WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140021300 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003C4C0 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003C7A0 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003CBA0 (-WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140040030 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140040330 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     NotifyExecute @ 0x140051E20 (NotifyExecute.c)
 * Callees:
 *     ?Stop@Timer@@QEAA_KXZ @ 0x1400039F8 (-Stop@Timer@@QEAA_KXZ.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x140003A44 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140004A90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x140005AD0 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140006190 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x1400067C0 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WPP_SF_S @ 0x140037518 (WPP_SF_S.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003D5D8 (WPP_SF_DD.c)
 *     WPP_SF_SS @ 0x1400438C8 (WPP_SF_SS_ea_1400438C8.c)
 *     ?ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAGK@Z @ 0x1400514AC (-ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPON.c)
 *     ?FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140051568 (-FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z @ 0x140051A40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z @ 0x140051B18 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z @ 0x140051C08 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z.c)
 *     NotifyReportEvent @ 0x140051E48 (NotifyReportEvent.c)
 *     WPP_SF_SSl @ 0x140051FD0 (WPP_SF_SSl.c)
 */

__int64 __fastcall InternalNotifyExecute(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        void (__fastcall *a4)(_QWORD, unsigned __int16 *),
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // r15
  int v8; // esi
  unsigned int v9; // edi
  CMachine *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r13
  const wchar_t *v13; // rcx
  _WORD *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  struct _NOTIFICATION_CLIENT_DEF *v17; // rcx
  unsigned int v18; // r9d
  void (__fastcall *v19)(_QWORD, unsigned __int16 *); // rbx
  unsigned int v20; // eax
  int v21; // esi
  int v22; // ebx
  _TP_TIMER *v23; // rcx
  unsigned int v24; // eax
  _TP_TIMER *v25; // rcx
  _QWORD *v26; // rdi
  _FILETIME v27; // rcx
  unsigned __int64 v28; // rdx
  _WORD *v29; // rbx
  __int64 v30; // rax
  unsigned int v31; // ebx
  int v32; // ebx
  DWORD v33; // edi
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  __int64 v37; // rdx
  int v38; // r8d
  CMachine *v39; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-3D8h]
  __int64 v42; // [rsp+30h] [rbp-3C8h]
  __int64 v43; // [rsp+38h] [rbp-3C0h]
  unsigned int v44; // [rsp+40h] [rbp-3B8h] BYREF
  int v45; // [rsp+44h] [rbp-3B4h] BYREF
  unsigned int v46; // [rsp+48h] [rbp-3B0h] BYREF
  BYTE Data[4]; // [rsp+4Ch] [rbp-3ACh] BYREF
  DWORD cbData; // [rsp+50h] [rbp-3A8h] BYREF
  int v49; // [rsp+54h] [rbp-3A4h]
  HKEY hKey; // [rsp+58h] [rbp-3A0h] BYREF
  int v51; // [rsp+60h] [rbp-398h]
  int v52; // [rsp+64h] [rbp-394h]
  unsigned int v53; // [rsp+68h] [rbp-390h] BYREF
  int v54; // [rsp+70h] [rbp-388h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp-380h] BYREF
  _FILETIME v56; // [rsp+80h] [rbp-378h]
  int v57; // [rsp+88h] [rbp-370h]
  DWORD Type; // [rsp+8Ch] [rbp-36Ch] BYREF
  int v59; // [rsp+90h] [rbp-368h] BYREF
  int v60; // [rsp+98h] [rbp-360h] BYREF
  LARGE_INTEGER DueTime; // [rsp+A0h] [rbp-358h] BYREF
  void (__fastcall *v62)(_QWORD, unsigned __int16 *); // [rsp+A8h] [rbp-350h]
  char v63[8]; // [rsp+B0h] [rbp-348h] BYREF
  __int64 v64; // [rsp+B8h] [rbp-340h]
  _FILETIME v65; // [rsp+C0h] [rbp-338h] BYREF
  __int64 v66; // [rsp+C8h] [rbp-330h]
  _OSVERSIONINFOW VersionInformation; // [rsp+D0h] [rbp-328h] BYREF
  char v68; // [rsp+1EAh] [rbp-20Eh]
  __int64 v69; // [rsp+1F0h] [rbp-208h] BYREF
  __int64 v70; // [rsp+1F8h] [rbp-200h]
  __int64 v71; // [rsp+200h] [rbp-1F8h]
  const wchar_t *v72; // [rsp+208h] [rbp-1F0h]
  __int64 v73; // [rsp+210h] [rbp-1E8h]
  __int64 v74; // [rsp+218h] [rbp-1E0h]
  _QWORD v75[2]; // [rsp+220h] [rbp-1D8h] BYREF
  _QWORD v76[2]; // [rsp+230h] [rbp-1C8h] BYREF
  _QWORD v77[3]; // [rsp+240h] [rbp-1B8h] BYREF
  int v78; // [rsp+258h] [rbp-1A0h]
  int v79; // [rsp+25Ch] [rbp-19Ch]
  _QWORD v80[3]; // [rsp+260h] [rbp-198h] BYREF
  int v81; // [rsp+278h] [rbp-180h]
  int v82; // [rsp+27Ch] [rbp-17Ch]
  unsigned __int16 v83[24]; // [rsp+280h] [rbp-178h] BYREF
  unsigned __int16 v84[128]; // [rsp+2B0h] [rbp-148h] BYREF

  v62 = a4;
  v66 = a3;
  v6 = (int)a2;
  v64 = a6;
  v44 = 0;
  v46 = 0;
  v45 = 1;
  v8 = (a2 & 0xFFFFFFFD) == 0;
  v49 = v8;
  if ( !a1 || *(_DWORD *)a1 != 88 || a2 >= *(_DWORD *)(a1 + 16) )
    return 160LL;
  _mm_lfence();
  v53 = a2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifyExecute_Start) )
  {
    v75[0] = &v53;
    v75[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifyExecute_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v75);
  }
  if ( (int)v6 <= 3 && (!(_DWORD)v6 || (int)v6 > 1) && !dword_140078548 )
  {
    VersionInformation.dwOSVersionInfoSize = 0;
    memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
    dword_140078548 = 64;
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( GetVersionExW(&VersionInformation) && v68 == 1 )
    {
      v32 = 16;
      dword_140078548 = 16;
    }
    else
    {
      v32 = 16;
    }
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", 0, 1u, &hKey) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(hKey, L"UIVerbosityLevel", 0LL, &Type, Data, &cbData) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            78LL,
            &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
            *(unsigned int *)Data);
        }
        dword_140078548 = *(_DWORD *)Data;
      }
      RegCloseKey(hKey);
    }
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            0,
            1u,
            &hKey) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(hKey, L"VerboseStatus", 0LL, &Type, Data, &cbData) )
      {
        if ( *(_DWORD *)Data )
          v32 = 64;
        dword_140078548 = v32;
      }
      RegCloseKey(hKey);
    }
  }
  *(_DWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = -1;
  v9 = 0;
  v52 = 0;
  v10 = WPP_GLOBAL_Control;
LABEL_12:
  if ( v9 >= *(_DWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6) )
  {
    if ( v10 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 1) == 0 || *((_BYTE *)v10 + 25) < 4u )
    {
      v31 = v46;
    }
    else
    {
      v31 = v46;
      WPP_SF_D(*((_QWORD *)v10 + 2), 87LL, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, v46);
    }
    v44 = v31;
    goto LABEL_140;
  }
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  SystemTimeAsFileTime = 0LL;
  v56 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  LODWORD(v70) = v6;
  LODWORD(v69) = 1;
  v11 = *(_QWORD *)(a1 + 24);
  v12 = 8LL * v9;
  v13 = *(const wchar_t **)(v12 + *(_QWORD *)(v11 + 16 * v6 + 8));
  if ( !v13 || !*v13 )
    v13 = L"(null)";
  v72 = v13;
  LODWORD(v71) = 2;
  v14 = *(_WORD **)(v12 + *(_QWORD *)(v11 + 16 * v6 + 8));
  v59 = v6;
  if ( !v14 )
    v14 = &unk_14005E6E4;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Start) )
  {
    v77[0] = &v59;
    v77[1] = 4LL;
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    v77[2] = v14;
    v78 = 2 * v15 + 2;
    v79 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Start, 2u, (PEVENT_DATA_DESCRIPTOR)v77);
  }
  v16 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(v12 + *(_QWORD *)(v16 + 16 * v6 + 8));
  *(_DWORD *)(a1 + 72) = -1;
  GetSubscriberDisplayName(
    (struct _NOTIFICATION_CLIENT_DEF *)a1,
    *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v16 + 16 * v6 + 8) + 8LL * v9));
  v19 = v62;
  if ( v62 && (unsigned int)dword_140078548 >= 0x20 )
  {
    ConstructInitialMessageForSubscriber(
      v17,
      *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v9),
      v84,
      v18);
    v19(0LL, v84);
  }
  v20 = ConnectToSubscriber(
          (struct _NOTIFICATION_CLIENT_DEF *)a1,
          *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v9),
          v8,
          &v46,
          &v45,
          (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
  v44 = v20;
  *(_DWORD *)(a1 + 72) = v20;
  if ( !v20 )
  {
    v21 = 0;
    v57 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v84[0] = 0;
        v22 = 0;
        v51 = 0;
        *(_DWORD *)(a1 + 76) = 0;
        v23 = *(_TP_TIMER **)(a1 + 80);
        if ( v23 )
        {
          DueTime.QuadPart = -600000000LL;
          TpSetTimer(v23, &DueTime, 0, 0);
        }
        v24 = CallNotificationSubscriber(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12),
                (unsigned int)v6,
                v66,
                v84,
                v64);
        v44 = v24;
        v25 = *(_TP_TIMER **)(a1 + 80);
        if ( v25 )
        {
          TpSetTimer(v25, 0LL, 0, 0);
          TpWaitForTimer(*(PTP_TIMER *)(a1 + 80), 1u);
          v24 = v44;
        }
        if ( *(_DWORD *)(a1 + 76) )
        {
          v33 = (GetTickCount() - *(_DWORD *)(a1 + 76)) / 0x3E8;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_SSl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              12,
              (unsigned int)off_140061820,
              *(_QWORD *)(a1 + 56),
              (__int64)off_140061820[*(int *)(a1 + 48)],
              v33);
          }
          v83[0] = 0;
          StringCchPrintfW(v83, 20LL, L"%ld", v33);
          LODWORD(phkResult) = 3;
          NotifyReportEvent(
            2LL,
            2147489654LL,
            4LL,
            v63,
            phkResult,
            *(_QWORD *)(a1 + 56),
            v83,
            off_140061820[*(int *)(a1 + 48)]);
          v24 = v44;
        }
        *(_DWORD *)(a1 + 72) = v24;
        if ( !v24 )
          goto LABEL_33;
        if ( v24 > 0x6BA )
        {
          if ( v24 < 0x6BE || v24 > 0x6BF && v24 != 1753 )
          {
LABEL_116:
            v45 = 0;
LABEL_117:
            v26 = (_QWORD *)(a1 + 64);
            goto LABEL_34;
          }
          goto LABEL_100;
        }
        if ( v24 != 1722 )
          break;
LABEL_100:
        v45 = 0;
        if ( !v21 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              82LL,
              &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12));
          }
          FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12));
          v26 = (_QWORD *)(a1 + 64);
          v36 = ConnectToSubscriber(
                  (struct _NOTIFICATION_CLIENT_DEF *)a1,
                  *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12),
                  v49,
                  &v46,
                  &v45,
                  (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
          v44 = v36;
          *(_DWORD *)(a1 + 72) = v36;
          if ( !v36 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                83LL,
                &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12));
            }
            v22 = 1;
            v51 = 1;
          }
          v21 = 1;
          v57 = 1;
          goto LABEL_34;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
        {
          if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
            goto LABEL_117;
          if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              81LL,
              &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12));
        }
LABEL_33:
        v26 = (_QWORD *)(a1 + 64);
LABEL_34:
        if ( !v22 )
        {
          v27 = v56;
          if ( !*(_QWORD *)&v56 )
          {
            GetSystemTimeAsFileTime(&v65);
            v27 = v65;
          }
          v28 = (*(_QWORD *)&v27 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
          hKey = (HKEY)v28;
          if ( v28 > 0x7FFFFFFF )
            LODWORD(v28) = 0x7FFFFFFF;
          LODWORD(v74) = v28;
          LODWORD(v73) = 1;
          WinSqmAddToStream(0LL, 6416LL, 3LL, &v69);
          v29 = *(_WORD **)(v12 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8));
          v60 = v6;
          if ( !v29 )
            v29 = &unk_14005E6E4;
          if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop) )
          {
            v80[0] = &v60;
            v80[1] = 4LL;
            v30 = -1LL;
            do
              ++v30;
            while ( v29[v30] );
            v80[2] = v29;
            v81 = 2 * v30 + 2;
            v82 = 0;
            EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop, 2u, (PEVENT_DATA_DESCRIPTOR)v80);
          }
          v8 = v49;
          if ( !v44 )
          {
LABEL_47:
            v10 = WPP_GLOBAL_Control;
            goto LABEL_48;
          }
          v37 = 2147489649LL;
          if ( v49 )
            v37 = 2147489652LL;
          LODWORD(phkResult) = 1;
          NotifyReportEvent(
            2LL,
            v37,
            4LL,
            &v44,
            phkResult,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12),
            v42,
            v43);
          FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12));
          if ( v8 && !v45 )
          {
            v39 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              _mm_lfence();
              WPP_SF_SSl(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                84,
                v38,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12),
                (__int64)off_140061820[v6],
                v44);
              v39 = WPP_GLOBAL_Control;
            }
            if ( !v46 || v46 == 1753 )
            {
              if ( v39 != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)v39 + 28) & 1) != 0
                && *((_BYTE *)v39 + 25) >= 4u )
              {
                WPP_SF_DD(*((_QWORD *)v39 + 2), 85LL, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, v46, v44);
              }
              v46 = v44;
              *v26 = *(_QWORD *)(a1 + 56);
            }
            goto LABEL_140;
          }
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SSl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              86,
              (unsigned int)off_140061820,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12),
              (__int64)off_140061820[v6],
              v44);
            goto LABEL_47;
          }
LABEL_48:
          v9 = v52;
LABEL_49:
          v52 = ++v9;
          goto LABEL_12;
        }
      }
      v34 = v24 - 997;
      if ( v34 )
      {
        v35 = v34 - 705;
        if ( v35 && v35 != 15 )
          goto LABEL_116;
        goto LABEL_100;
      }
      WLEventWrite(
        (const struct _EVENT_DESCRIPTOR *)v25,
        v6,
        *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12),
        v84);
      if ( v84[0] )
        v62(0LL, v84);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          80,
          (unsigned int)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12),
          (__int64)v84);
      }
      v51 = 1;
    }
  }
  WLEventWrite(
    *(const struct _EVENT_DESCRIPTOR **)(a1 + 24),
    v6,
    v20,
    *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v9));
  WLEventWrite(
    &WLEvt_NotifySubscriber_Stop,
    v6,
    *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v9));
  Timer::Stop(&SystemTimeAsFileTime);
  LODWORD(v74) = Timer::ElapsedULONG((Timer *)&SystemTimeAsFileTime);
  LODWORD(v73) = 1;
  WinSqmAddToStream(0LL, 6416LL, 3LL, &v69);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(v12 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8));
  if ( v45 )
  {
    v10 = WPP_GLOBAL_Control;
    goto LABEL_49;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    _mm_lfence();
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      79LL,
      &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v9));
  }
LABEL_140:
  v54 = v6;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop) )
    {
      v76[0] = &v54;
      v76[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v76);
    }
  }
  return v44;
}
