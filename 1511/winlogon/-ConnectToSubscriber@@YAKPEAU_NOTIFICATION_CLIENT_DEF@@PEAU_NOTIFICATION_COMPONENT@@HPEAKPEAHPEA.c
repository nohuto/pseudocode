/*
 * XREFs of ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140012950
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400114B0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140012C00 (-BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     WaitForDesiredService @ 0x1400133D0 (WaitForDesiredService.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1400385BC (WPP_SF_S.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14003E7E8 (WPP_SF_DD.c)
 *     WPP_SF_SD @ 0x140042820 (WPP_SF_SD.c)
 *     WPP_SF_SS @ 0x140044C48 (WPP_SF_SS_ea_140044C48.c)
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z @ 0x140052BC4 (-IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z.c)
 *     ?WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z @ 0x140053208 (-WaitForServiceToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@K@Z.c)
 *     NotifyReportEvent @ 0x1400533C8 (NotifyReportEvent.c)
 *     WPP_SF_SlS @ 0x14005365C (WPP_SF_SlS.c)
 */

__int64 __fastcall ConnectToSubscriber(
        struct _NOTIFICATION_CLIENT_DEF *a1,
        struct _NOTIFICATION_COMPONENT *a2,
        int a3,
        unsigned int *a4,
        int *a5,
        struct _NOTIFICATION_COMPONENT **a6)
{
  unsigned int v6; // r14d
  DWORD v8; // r13d
  unsigned __int64 v9; // r12
  struct _NOTIFICATION_COMPONENT *v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rax
  bool v13; // zf
  ULONGLONG TickCount64; // r15
  unsigned int v15; // r8d
  SC_HANDLE v16; // rcx
  const WCHAR *v18; // r14
  int v19; // esi
  int v20; // eax
  DWORD LastError; // eax
  struct _NOTIFICATION_CLIENT_DEF *v22; // rsi
  CMachine *v23; // rcx
  int v24; // eax
  SC_HANDLE v25; // rax
  struct _NOTIFICATION_CLIENT_DEF *v26; // rcx
  unsigned int v27; // eax
  __int64 v28; // rdx
  unsigned __int16 v29; // ax
  int v30; // r8d
  CMachine *v31; // r10
  __int64 v32; // rdx
  const wchar_t *v33; // rcx
  unsigned int *v34; // rsi
  __int64 v35; // r9
  struct _NOTIFICATION_COMPONENT **v36; // rax
  unsigned int v37; // [rsp+30h] [rbp-59h] BYREF
  int v38; // [rsp+34h] [rbp-55h] BYREF
  int v39; // [rsp+38h] [rbp-51h]
  int v40; // [rsp+3Ch] [rbp-4Dh]
  int v41; // [rsp+40h] [rbp-49h] BYREF
  int v42; // [rsp+44h] [rbp-45h]
  HANDLE TokenHandle; // [rsp+48h] [rbp-41h] BYREF
  struct _NOTIFICATION_CLIENT_DEF *v44; // [rsp+50h] [rbp-39h]
  struct _NOTIFICATION_COMPONENT **v45; // [rsp+58h] [rbp-31h]
  int *v46; // [rsp+60h] [rbp-29h]
  unsigned int *v47; // [rsp+68h] [rbp-21h]
  struct _NOTIFICATION_COMPONENT *v48; // [rsp+70h] [rbp-19h] BYREF
  int v49; // [rsp+78h] [rbp-11h]
  int v50; // [rsp+7Ch] [rbp-Dh]
  struct _NOTIFICATION_COMPONENT *v51; // [rsp+80h] [rbp-9h] BYREF
  int v52; // [rsp+88h] [rbp-1h]
  int v53; // [rsp+8Ch] [rbp+3h]

  v6 = -1;
  v46 = a5;
  v8 = 50;
  v45 = a6;
  v9 = 60000LL;
  v47 = a4;
  v10 = a2;
  v40 = a3;
  v44 = a1;
  v39 = -1;
  v38 = 1;
  v41 = 1;
  v42 = 1;
  if ( !a2 )
    v10 = (struct _NOTIFICATION_COMPONENT *)&unk_14005F864;
  v11 = -1LL;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start) )
  {
    v48 = v10;
    v12 = -1LL;
    do
      v13 = *((_WORD *)v10 + ++v12) == 0;
    while ( !v13 );
    v49 = 2 * v12 + 2;
    v50 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&v48);
  }
  TickCount64 = GetTickCount64();
  if ( !_wcsicmp(*((const wchar_t **)a2 + 72), L"TrustedInstaller") )
  {
    v6 = IsServiceExpectedToStart(v44, a2, &v38, &v41);
    v39 = v6;
    if ( v6 == 1 )
      v9 = 600000LL;
  }
  if ( !*((_DWORD *)a2 + 150) )
    goto LABEL_10;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      54LL,
      &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
      *((_QWORD *)a2 + 72));
  }
  v18 = (const WCHAR *)*((_QWORD *)a2 + 72);
  v19 = 0;
  TokenHandle = 0LL;
  if ( !NtCurrentTeb()->IsImpersonating )
    goto LABEL_27;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_5106af026f71b55a948330a8df3a292b_Traceguids);
  }
  v20 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
  if ( v20 >= 0 )
  {
    RevertToSelf();
    v19 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_5106af026f71b55a948330a8df3a292b_Traceguids);
    }
LABEL_27:
    WaitForDesiredService(v18, v9);
    if ( v19 )
    {
      if ( !SetThreadToken(0LL, TokenHandle) )
      {
        LastError = GetLastError();
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            18LL,
            &WPP_5106af026f71b55a948330a8df3a292b_Traceguids,
            LastError);
        }
      }
      CloseHandle(TokenHandle);
    }
    goto LABEL_30;
  }
  RtlNtStatusToDosError(v20);
LABEL_30:
  v6 = v39;
LABEL_10:
  v37 = BuildRpcBinding((LPCWCH)a2);
  v15 = v37;
  if ( !v37 )
    goto LABEL_11;
  v22 = v44;
  while ( 1 )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        55,
        (unsigned int)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
        (_DWORD)a2,
        v15);
      v15 = v37;
      v23 = WPP_GLOBAL_Control;
    }
    v24 = v40;
    if ( !v40 )
      break;
    v38 = 0;
    if ( v15 != 1753 )
      break;
    if ( GetTickCount64() - TickCount64 >= v9 )
      goto LABEL_79;
    if ( *((_QWORD *)v22 + 4) || (v25 = OpenSCManagerW(0LL, 0LL, 1u), (*((_QWORD *)v22 + 4) = v25) != 0LL) )
    {
      if ( v6 == -1 || v6 == 1 && GetTickCount() - *((_DWORD *)a2 + 148) > 0x1388 )
        v6 = IsServiceExpectedToStart(v22, a2, &v38, &v41);
    }
    if ( *((_QWORD *)v22 + 4) )
    {
      if ( !v6 )
      {
        v38 = 1;
LABEL_79:
        v24 = v40;
        v23 = WPP_GLOBAL_Control;
        v15 = v37;
        break;
      }
      if ( v42 )
      {
        v42 = 0;
        v26 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            56,
            (unsigned int)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
            (_DWORD)a2,
            *((_QWORD *)a2 + 72));
        }
        v27 = WaitForServiceToStart(v26, a2, v9);
        if ( !v27 || v27 == 1053 )
          goto LABEL_76;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, v27);
        }
        Sleep(v8);
        if ( v8 >= 0xFA )
          goto LABEL_76;
LABEL_75:
        v8 += 50;
        goto LABEL_76;
      }
    }
    Sleep(v8);
    if ( v8 < 0xFA )
      goto LABEL_75;
LABEL_76:
    v37 = BuildRpcBinding((LPCWCH)a2);
    v15 = v37;
    if ( !v37 )
      goto LABEL_11;
  }
  if ( !v15 )
    goto LABEL_11;
  if ( v41 )
  {
    v28 = 2147489648LL;
    if ( v24 )
      v28 = 2147489651LL;
    v29 = 4;
    if ( *((_DWORD *)a2 + 149) )
      v29 = 2;
    NotifyReportEvent(v29, v28, 4LL, &v37, 1, a2);
    if ( !v40 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          63,
          (unsigned int)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
          (_DWORD)a2,
          v37);
      }
      goto LABEL_122;
    }
    if ( v38 )
    {
      if ( *((_DWORD *)a2 + 149) )
      {
        v31 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          goto LABEL_109;
        }
        v32 = 59LL;
      }
      else
      {
        v31 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
        {
          goto LABEL_109;
        }
        v32 = 60LL;
      }
      WPP_SF_S(*((_QWORD *)v31 + 2), v32, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, a2);
    }
    else
    {
      v31 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_109;
      }
      v33 = L"Non-admin";
      if ( v37 != 1753 )
        v33 = L"All";
      WPP_SF_SlS(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned int)L"All", v30, (_DWORD)a2, v37, (__int64)v33);
    }
    v31 = WPP_GLOBAL_Control;
LABEL_109:
    if ( *((_DWORD *)a2 + 149) || !v38 )
    {
      v34 = v47;
      v35 = *v47;
      if ( !(_DWORD)v35 || (_DWORD)v35 == 1753 )
      {
        if ( v31 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v31 + 28) & 1) != 0 && *((_BYTE *)v31 + 25) >= 4u )
          WPP_SF_DD(*((_QWORD *)v31 + 2), 62LL, &WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids, v35, v37);
        v36 = v45;
        v15 = v37;
        *v34 = v37;
        *v36 = a2;
        goto LABEL_123;
      }
    }
LABEL_122:
    v15 = v37;
LABEL_123:
    *v46 = v38;
    goto LABEL_11;
  }
  if ( v23 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v23 + 28) & 1) != 0 && *((_BYTE *)v23 + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)v23 + 2),
      58,
      (unsigned int)&WPP_a5d3193a83f2a46c28d3c92fc5ef6ebc_Traceguids,
      (_DWORD)a2,
      *((_QWORD *)a2 + 72));
    v15 = v37;
  }
LABEL_11:
  v16 = (SC_HANDLE)*((_QWORD *)a2 + 73);
  if ( v16 )
  {
    CloseServiceHandle(v16);
    v15 = v37;
    *((_QWORD *)a2 + 73) = 0LL;
  }
  if ( !g_TraceRegHandle )
    return v15;
  if ( EtwEventEnabled(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop) )
  {
    v51 = a2;
    do
      v13 = *((_WORD *)a2 + ++v11) == 0;
    while ( !v13 );
    v52 = 2 * v11 + 2;
    v53 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ConnectToSubscriber_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)&v51);
  }
  return v37;
}
