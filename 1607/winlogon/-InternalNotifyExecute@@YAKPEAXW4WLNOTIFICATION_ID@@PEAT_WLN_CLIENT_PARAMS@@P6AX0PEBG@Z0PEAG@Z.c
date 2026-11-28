/*
 * XREFs of ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140011080
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400014B0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003070 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005250 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400085B0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000ADC0 (-WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000C750 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020A80 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026270 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041120 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041440 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041840 (-WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140044D60 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140045060 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     NotifyExecute @ 0x140065400 (NotifyExecute.c)
 * Callees:
 *     ?Stop@Timer@@QEAA_KXZ @ 0x140002CDC (-Stop@Timer@@QEAA_KXZ.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x140002D28 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     WPP_SF_S @ 0x14000F260 (WPP_SF_S_ea_14000F260.c)
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x140011E60 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400125C0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140012C70 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     WPP_SF_SS @ 0x1400130C0 (WPP_SF_SS.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400183A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14002E560 (_guard_dispatch_icall_nop.c)
 *     ?ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAGK@Z @ 0x140064A8C (-ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPON.c)
 *     ?FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140064B48 (-FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z @ 0x140065020 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z @ 0x1400650F8 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z @ 0x1400651E8 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z.c)
 *     NotifyReportEvent @ 0x140065468 (NotifyReportEvent.c)
 *     WPP_SF_SSl @ 0x1400655F0 (WPP_SF_SSl.c)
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
  unsigned int v41; // [rsp+40h] [rbp-3C8h] BYREF
  int v42; // [rsp+44h] [rbp-3C4h] BYREF
  unsigned int v43; // [rsp+48h] [rbp-3C0h] BYREF
  BYTE Data[4]; // [rsp+4Ch] [rbp-3BCh] BYREF
  DWORD cbData; // [rsp+50h] [rbp-3B8h] BYREF
  int v46; // [rsp+54h] [rbp-3B4h]
  HKEY hKey; // [rsp+58h] [rbp-3B0h] BYREF
  int v48; // [rsp+60h] [rbp-3A8h]
  int v49; // [rsp+64h] [rbp-3A4h]
  unsigned int v50; // [rsp+68h] [rbp-3A0h] BYREF
  DWORD Type; // [rsp+70h] [rbp-398h] BYREF
  int v52; // [rsp+78h] [rbp-390h] BYREF
  int v53; // [rsp+80h] [rbp-388h]
  int v54; // [rsp+88h] [rbp-380h] BYREF
  int v55; // [rsp+90h] [rbp-378h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+98h] [rbp-370h] BYREF
  _FILETIME v57; // [rsp+A0h] [rbp-368h]
  LARGE_INTEGER DueTime; // [rsp+A8h] [rbp-360h] BYREF
  void (__fastcall *v59)(_QWORD, unsigned __int16 *); // [rsp+B0h] [rbp-358h]
  char v60[8]; // [rsp+B8h] [rbp-350h] BYREF
  __int64 v61; // [rsp+C0h] [rbp-348h]
  __int64 v62; // [rsp+C8h] [rbp-340h]
  _FILETIME v63; // [rsp+D0h] [rbp-338h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+E0h] [rbp-328h] BYREF
  char v65; // [rsp+1FAh] [rbp-20Eh]
  __int64 v66; // [rsp+200h] [rbp-208h] BYREF
  __int64 v67; // [rsp+208h] [rbp-200h]
  __int64 v68; // [rsp+210h] [rbp-1F8h]
  const wchar_t *v69; // [rsp+218h] [rbp-1F0h]
  __int64 v70; // [rsp+220h] [rbp-1E8h]
  __int64 v71; // [rsp+228h] [rbp-1E0h]
  _QWORD v72[2]; // [rsp+230h] [rbp-1D8h] BYREF
  _QWORD v73[2]; // [rsp+240h] [rbp-1C8h] BYREF
  _QWORD v74[3]; // [rsp+250h] [rbp-1B8h] BYREF
  int v75; // [rsp+268h] [rbp-1A0h]
  int v76; // [rsp+26Ch] [rbp-19Ch]
  _QWORD v77[3]; // [rsp+270h] [rbp-198h] BYREF
  int v78; // [rsp+288h] [rbp-180h]
  int v79; // [rsp+28Ch] [rbp-17Ch]
  unsigned __int16 v80[24]; // [rsp+290h] [rbp-178h] BYREF
  unsigned __int16 v81[128]; // [rsp+2C0h] [rbp-148h] BYREF

  v59 = a4;
  v62 = a3;
  v6 = (int)a2;
  v61 = a6;
  v41 = 0;
  v43 = 0;
  v42 = 1;
  v8 = (a2 & 0xFFFFFFFD) == 0;
  v46 = v8;
  if ( !a1 || *(_DWORD *)a1 != 88 || a2 >= *(_DWORD *)(a1 + 16) )
    return 160LL;
  _mm_lfence();
  v50 = a2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifyExecute_Start) )
  {
    v72[0] = &v50;
    v72[1] = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifyExecute_Start, 1u, (PEVENT_DATA_DESCRIPTOR)v72);
  }
  if ( (int)v6 <= 3 && (!(_DWORD)v6 || (int)v6 > 1) && !dword_140090078 )
  {
    memset_0(&VersionInformation, 0, 0x11CuLL);
    dword_140090078 = 64;
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( GetVersionExW(&VersionInformation) && v65 == 1 )
    {
      v32 = 16;
      dword_140090078 = 16;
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
            &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
            *(unsigned int *)Data);
        }
        dword_140090078 = *(_DWORD *)Data;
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
        dword_140090078 = v32;
      }
      RegCloseKey(hKey);
    }
  }
  *(_DWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = -1;
  v9 = 0;
  v49 = 0;
  v10 = WPP_GLOBAL_Control;
LABEL_12:
  if ( v9 >= *(_DWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6) )
  {
    if ( v10 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 1) == 0 || *((_BYTE *)v10 + 25) < 4u )
    {
      v31 = v43;
    }
    else
    {
      v31 = v43;
      WPP_SF_D(*((_QWORD *)v10 + 2), 87LL, &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids, v43);
    }
    v41 = v31;
    goto LABEL_140;
  }
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  SystemTimeAsFileTime = 0LL;
  v57 = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  LODWORD(v67) = v6;
  LODWORD(v66) = 1;
  v11 = *(_QWORD *)(a1 + 24);
  v12 = 8LL * v9;
  v13 = *(const wchar_t **)(*(_QWORD *)(v11 + 16 * v6 + 8) + v12);
  if ( !v13 || !*v13 )
    v13 = L"(null)";
  v69 = v13;
  LODWORD(v68) = 2;
  v14 = *(_WORD **)(*(_QWORD *)(v11 + 16 * v6 + 8) + 8LL * v9);
  v52 = v6;
  if ( !v14 )
    v14 = &unk_140074CE8;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Start) )
  {
    v74[0] = &v52;
    v74[1] = 4LL;
    v15 = -1LL;
    do
      ++v15;
    while ( v14[v15] );
    v74[2] = v14;
    v75 = 2 * v15 + 2;
    v76 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Start, 2u, (PEVENT_DATA_DESCRIPTOR)v74);
  }
  v16 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(*(_QWORD *)(v16 + 16 * v6 + 8) + 8LL * v9);
  *(_DWORD *)(a1 + 72) = -1;
  GetSubscriberDisplayName(
    (struct _NOTIFICATION_CLIENT_DEF *)a1,
    *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v16 + 16 * v6 + 8) + 8LL * v9));
  v19 = v59;
  if ( v59 && (unsigned int)dword_140090078 >= 0x20 )
  {
    ConstructInitialMessageForSubscriber(
      v17,
      *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v9),
      v81,
      v18);
    v19(0LL, v81);
  }
  v20 = ConnectToSubscriber(
          (struct _NOTIFICATION_CLIENT_DEF *)a1,
          *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v9),
          v8,
          &v43,
          &v42,
          (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
  v41 = v20;
  *(_DWORD *)(a1 + 72) = v20;
  if ( !v20 )
  {
    v21 = 0;
    v53 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v81[0] = 0;
        v22 = 0;
        v48 = 0;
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
                v62,
                v81,
                v61);
        v41 = v24;
        v25 = *(_TP_TIMER **)(a1 + 80);
        if ( v25 )
        {
          TpSetTimer(v25, 0LL, 0, 0);
          TpWaitForTimer(*(PTP_TIMER *)(a1 + 80), 1u);
          v24 = v41;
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
              (unsigned int)off_14006DAE0,
              *(_QWORD *)(a1 + 56),
              (__int64)off_14006DAE0[*(int *)(a1 + 48)],
              v33);
          }
          v80[0] = 0;
          StringCchPrintfW(v80, 0x14uLL, L"%ld", v33);
          NotifyReportEvent(2LL, 2147489654LL, 4LL, v60, 3, *(_QWORD *)(a1 + 56));
          v24 = v41;
        }
        *(_DWORD *)(a1 + 72) = v24;
        if ( !v24 )
          goto LABEL_33;
        if ( v24 > 0x6BA )
        {
          if ( v24 < 0x6BE || v24 > 0x6BF && v24 != 1753 )
          {
LABEL_119:
            v42 = 0;
LABEL_120:
            v26 = (_QWORD *)(a1 + 64);
            goto LABEL_34;
          }
          goto LABEL_103;
        }
        if ( v24 != 1722 )
          break;
LABEL_103:
        v42 = 0;
        if ( !v21 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x52u,
              (__int64)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
              *(const wchar_t **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12));
          }
          FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12));
          v26 = (_QWORD *)(a1 + 64);
          v36 = ConnectToSubscriber(
                  (struct _NOTIFICATION_CLIENT_DEF *)a1,
                  *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12),
                  v46,
                  &v43,
                  &v42,
                  (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
          v41 = v36;
          *(_DWORD *)(a1 + 72) = v36;
          if ( !v36 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x53u,
                (__int64)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
                *(const wchar_t **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12));
            }
            v22 = 1;
            v48 = 1;
          }
          v21 = 1;
          v53 = 1;
          goto LABEL_34;
        }
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_120;
        }
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x51u,
          (__int64)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
          *(const wchar_t **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12));
LABEL_33:
        v26 = (_QWORD *)(a1 + 64);
LABEL_34:
        if ( !v22 )
        {
          v27 = v57;
          if ( !*(_QWORD *)&v57 )
          {
            GetSystemTimeAsFileTime(&v63);
            v27 = v63;
          }
          v28 = (*(_QWORD *)&v27 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710uLL;
          hKey = (HKEY)v28;
          if ( v28 > 0x7FFFFFFF )
            LODWORD(v28) = 0x7FFFFFFF;
          LODWORD(v71) = v28;
          LODWORD(v70) = 1;
          WinSqmAddToStream(0LL, 6416LL, 3LL, &v66);
          v29 = *(_WORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12);
          v54 = v6;
          if ( !v29 )
            v29 = &unk_140074CE8;
          if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop) )
          {
            v77[0] = &v54;
            v77[1] = 4LL;
            v30 = -1LL;
            do
              ++v30;
            while ( v29[v30] );
            v77[2] = v29;
            v78 = 2 * v30 + 2;
            v79 = 0;
            EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Stop, 2u, (PEVENT_DATA_DESCRIPTOR)v77);
          }
          v8 = v46;
          if ( !v41 )
          {
LABEL_47:
            v10 = WPP_GLOBAL_Control;
            goto LABEL_48;
          }
          v37 = 2147489649LL;
          if ( v46 )
            v37 = 2147489652LL;
          NotifyReportEvent(2LL, v37, 4LL, &v41, 1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12));
          FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12));
          if ( v8 && !v42 )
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
                (__int64)off_14006DAE0[v6],
                v41);
              v39 = WPP_GLOBAL_Control;
            }
            if ( !v43 || v43 == 1753 )
            {
              if ( v39 != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)v39 + 28) & 1) != 0
                && *((_BYTE *)v39 + 25) >= 4u )
              {
                WPP_SF_DD(*((_QWORD *)v39 + 2), 85LL, &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids, v43, v41);
              }
              v43 = v41;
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
              (unsigned int)off_14006DAE0,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12),
              (__int64)off_14006DAE0[v6],
              v41);
            goto LABEL_47;
          }
LABEL_48:
          v9 = v49;
LABEL_49:
          v49 = ++v9;
          goto LABEL_12;
        }
      }
      v34 = v24 - 997;
      if ( v34 )
      {
        v35 = v34 - 705;
        if ( v35 && v35 != 15 )
          goto LABEL_119;
        goto LABEL_103;
      }
      WLEventWrite(
        (const struct _EVENT_DESCRIPTOR *)v25,
        v6,
        *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12),
        v81);
      if ( v81[0] )
        v59(0LL, v81);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          80,
          (unsigned int)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + v12),
          (__int64)v81);
      }
      v48 = 1;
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
  LODWORD(v71) = Timer::ElapsedULONG((Timer *)&SystemTimeAsFileTime);
  LODWORD(v70) = 1;
  WinSqmAddToStream(0LL, 6416LL, 3LL, &v66);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v9);
  if ( v42 )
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
      0x4Fu,
      (__int64)&WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids,
      *(const wchar_t **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8LL * v9));
  }
LABEL_140:
  v55 = v6;
  if ( g_TraceRegHandle )
  {
    if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop) )
    {
      v73[0] = &v55;
      v73[1] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifyExecute_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)v73);
    }
  }
  return v41;
}
