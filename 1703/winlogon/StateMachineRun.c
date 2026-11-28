/*
 * XREFs of StateMachineRun @ 0x140010ED0
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     StateMachineThreadContext_InitializeContextPool @ 0x14000D560 (StateMachineThreadContext_InitializeContextPool.c)
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D690 (-WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D720 (-WLGeneric_ShellStartup_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DisplayLegalNotice_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D780 (-WLGeneric_DisplayLegalNotice_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D920 (-WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D980 (-WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D9E0 (-WLGeneric_NotifyLogon_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140010940 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     SignalManagerResetSignal @ 0x1400115C0 (SignalManagerResetSignal.c)
 *     SignalManagerWaitForSignal @ 0x140011790 (SignalManagerWaitForSignal.c)
 *     SignalManagerGetSignal @ 0x1400118C0 (SignalManagerGetSignal.c)
 *     SignalManagerClearSignal @ 0x140011AC0 (SignalManagerClearSignal.c)
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140011B90 (-WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002D8BC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14002D8E0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_q @ 0x14003FC0C (WPP_SF_q.c)
 */

__int64 __fastcall StateMachineRun(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rdi
  int i; // r14d
  unsigned int v5; // ebx
  int v6; // r15d
  unsigned int v7; // eax
  unsigned int v8; // esi
  CSession *v9; // r10
  __int64 v10; // r13
  __int64 v11; // r15
  int v12; // ebx
  unsigned int v13; // eax
  __int128 v14; // xmm0
  __int64 v15; // xmm1_8
  char *v16; // r15
  _DWORD *v17; // rax
  void *v18; // rcx
  CSession *v19; // rcx
  __int64 v20; // r12
  CSession *v21; // rbx
  __int64 v22; // r14
  __int64 v23; // rsi
  char *v24; // r15
  void (__fastcall *v25)(struct _StateMachineCallContext *); // rax
  struct _StateMachineCallContext *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rsi
  __int64 j; // rbx
  _DWORD *v31; // r12
  HANDLE *v32; // rbx
  __int64 v33; // rdi
  _TP_WORK *v34; // rcx
  __int64 v36; // rdx
  __int64 v37; // rbx
  void (__fastcall *v38)(struct _StateMachineCallContext *); // rax
  _RTL_CRITICAL_SECTION *v39; // rsi
  unsigned int *v40; // rbx
  __int64 v41; // r14
  __int64 v42; // r15
  void (__fastcall *v43)(struct _StateMachineCallContext *); // rax
  struct _StateMachineCallContext *v44; // rcx
  DWORD LastError; // eax
  __int64 v46; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v47; // [rsp+38h] [rbp-C8h]
  char *v48; // [rsp+40h] [rbp-C0h]
  _DWORD *v49; // [rsp+48h] [rbp-B8h]
  __int64 v50[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v51; // [rsp+60h] [rbp-A0h]
  __int64 v52[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v53; // [rsp+78h] [rbp-88h]
  __int64 v54; // [rsp+88h] [rbp-78h]
  _QWORD v55[5]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v56; // [rsp+B8h] [rbp-48h]
  __int64 v57; // [rsp+C8h] [rbp-38h]
  int v58; // [rsp+D0h] [rbp-30h]
  char v59[8]; // [rsp+E0h] [rbp-20h] BYREF
  HANDLE hHandle[65]; // [rsp+E8h] [rbp-18h] BYREF

  v3 = qword_140097430;
  v49 = a3;
  v47 = a2;
  i = -1;
  v52[0] = 0LL;
  v5 = 0;
  v52[1] = 0LL;
  v6 = 0;
  v53 = 0LL;
  v50[0] = 0LL;
  v50[1] = 0LL;
  v51 = 0LL;
  v46 = -1LL;
  memset_0(v59, 0, 0x208uLL);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
  }
  v7 = StateMachineThreadContext_InitializeContextPool(v59);
  v8 = v7;
  if ( !v7 )
  {
    while ( 1 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, v5);
        v9 = WPP_GLOBAL_Control;
      }
      v10 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * v5);
      if ( v9 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 1) != 0 && *((_BYTE *)v9 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v9 + 2), 33LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
      LODWORD(v11) = v6 + 1;
LABEL_9:
      v12 = 0;
      while ( 1 )
      {
        v13 = 0;
        if ( (_DWORD)v11 != 5 )
          v13 = v11;
        v11 = v13;
        v54 = v13;
        if ( !WaitForSingleObject(hHandle[13 * v13], 0) )
          break;
        if ( (unsigned int)++v12 >= 5 )
        {
          Sleep(0x64u);
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
          }
          goto LABEL_9;
        }
      }
      v14 = *(_OWORD *)v52;
      v15 = v53;
      v16 = &v59[104 * v11];
      v48 = v16;
      *((_QWORD *)v16 + 5) = v47;
      v17 = v49;
      *((_QWORD *)v16 + 4) = v3;
      *((_QWORD *)v16 + 6) = 0LL;
      *((_DWORD *)v16 + 24) = i;
      *(_OWORD *)(v16 + 72) = v14;
      *((_QWORD *)v16 + 11) = v15;
      if ( v17 )
        *((_DWORD *)v16 + 14) = *v17;
      else
        *((_DWORD *)v16 + 14) = 0;
      if ( *(_QWORD *)(v10 + 8) )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, v16);
        }
        v43 = *(void (__fastcall **)(struct _StateMachineCallContext *))(v10 + 8);
        v44 = (struct _StateMachineCallContext *)(v16 + 32);
        if ( v43 == WLGeneric_Logon_Checking_LastLogonPolicy_Enter )
          WLGeneric_Logon_Checking_LastLogonPolicy_Enter(v44);
        else
          v43(v44);
      }
      if ( !*(_QWORD *)(v10 + 16) )
        goto LABEL_23;
      if ( !*(_QWORD *)(v10 + 24) )
      {
        v39 = *(_RTL_CRITICAL_SECTION **)v3;
        v40 = *(unsigned int **)(v10 + 40);
        v41 = *(unsigned int *)(v10 + 32);
        RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)v3);
        if ( (_DWORD)v41 )
        {
          do
          {
            v42 = *v40;
            if ( *((_DWORD *)v39[1].OwningThread + v42) && (v40[2] & 1) == 0 )
            {
              if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  33LL,
                  &WPP_8f7e6e46c25c3cd4aa01bc5968c45bef_Traceguids,
                  (unsigned int)v42);
              }
              if ( NtCurrentPeb()->BeingDebugged )
                DebugBreak();
              SignalManagerClearSignal(v39);
            }
            v40 += 3;
            --v41;
          }
          while ( v41 );
          v16 = v48;
        }
        RtlLeaveCriticalSection(v39);
      }
      v18 = (void *)*((_QWORD *)v16 + 1);
      *((_QWORD *)v16 + 2) = v10;
      if ( !ResetEvent(v18) )
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_20;
        }
        LastError = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, LastError);
      }
      v19 = WPP_GLOBAL_Control;
LABEL_20:
      *((_DWORD *)v16 + 6) = -1;
      if ( v19 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v19 + 28) & 1) != 0 && *((_BYTE *)v19 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v19 + 2), 36LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
      SubmitThreadpoolWork(*(PTP_WORK *)v16);
LABEL_23:
      v20 = v47;
      while ( 1 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
        }
        SignalManagerWaitForSignal(*(PRTL_CRITICAL_SECTION *)v3, (__int64)&v46 + 4, (__int64)v50);
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
          v21 = WPP_GLOBAL_Control;
        }
        v22 = HIDWORD(v46);
        v23 = 12LL * HIDWORD(v46);
        if ( (*(_BYTE *)(*(_QWORD *)(v10 + 40) + v23 + 8) & 1) == 0 )
          break;
        memset_0(v55, 0, 0x48uLL);
        if ( v21 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v21 + 28) & 1) != 0 && *((_BYTE *)v21 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v21 + 2), 39LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
        v36 = *(_QWORD *)(v10 + 40);
        v56 = *(_OWORD *)v50;
        v55[0] = v3;
        v55[1] = v20;
        v55[2] = 0LL;
        v57 = v51;
        v58 = *(_DWORD *)(v36 + v23);
        v37 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * *(unsigned int *)(v36 + v23 + 4));
        SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3);
        *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = *(_DWORD *)(*(_QWORD *)(v10 + 40) + v23 + 4);
        *(_DWORD *)(v3 + 12 * ((unsigned int)(*(_DWORD *)(v3 + 156))++ + 5LL)) = *(_DWORD *)(v23 + *(_QWORD *)(v10 + 40));
        if ( *(_DWORD *)(v3 + 156) == 8 )
          *(_DWORD *)(v3 + 156) = 0;
        if ( *(_QWORD *)(v37 + 8) )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, v55);
          }
          v38 = *(void (__fastcall **)(struct _StateMachineCallContext *))(v37 + 8);
          if ( v38 == WLGeneric_DwmControl_Enter )
          {
            WLGeneric_DwmControl_Enter((struct _StateMachineCallContext *)v55);
          }
          else if ( v38 == WLGeneric_DelayedSwitchDesktop_Enter )
          {
            WLGeneric_DelayedSwitchDesktop_Enter((struct _StateMachineCallContext *)v55);
          }
          else
          {
            v38((struct _StateMachineCallContext *)v55);
          }
        }
      }
      v24 = v48;
      if ( *(_QWORD *)(v10 + 24) )
      {
        if ( v21 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v21 + 28) & 1) != 0 && *((_BYTE *)v21 + 25) >= 5u )
          WPP_SF_q(*((_QWORD *)v21 + 2), 40LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, v48);
        *((_DWORD *)v24 + 25) = *(_DWORD *)(*(_QWORD *)(v10 + 40) + 12 * v22);
        v25 = *(void (__fastcall **)(struct _StateMachineCallContext *))(v10 + 24);
        if ( v25 == WLGeneric_NotifyCreateSession_Exit )
        {
          WLGeneric_NotifyCreateSession_Exit((struct _StateMachineCallContext *)(v24 + 32));
          v21 = WPP_GLOBAL_Control;
        }
        else if ( v25 == WLGeneric_Start_Exit )
        {
          WLGeneric_Start_Exit((struct _StateMachineCallContext *)(v24 + 32));
          v21 = WPP_GLOBAL_Control;
        }
        else if ( v25 == WLGeneric_ShellStartup_Exit )
        {
          WLGeneric_ShellStartup_Exit((struct _StateMachineCallContext *)(v24 + 32));
          v21 = WPP_GLOBAL_Control;
        }
        else if ( v25 == WLGeneric_NotifyLogon_Exit )
        {
          WLGeneric_NotifyLogon_Exit((struct _StateMachineCallContext *)(v24 + 32));
          v21 = WPP_GLOBAL_Control;
        }
        else
        {
          v26 = (struct _StateMachineCallContext *)(v24 + 32);
          if ( v25 == WLGeneric_DisplayLegalNotice_Exit )
            WLGeneric_DisplayLegalNotice_Exit(v26);
          else
            v25(v26);
          v21 = WPP_GLOBAL_Control;
        }
      }
      if ( *(_QWORD *)(v10 + 16) )
      {
        if ( v21 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v21 + 28) & 1) != 0 && *((_BYTE *)v21 + 25) >= 5u )
          WPP_SF_q(*((_QWORD *)v21 + 2), 41LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, v24);
        WaitForSingleObject(*((HANDLE *)v24 + 1), 0xFFFFFFFF);
      }
      SignalManagerGetSignal(*(PRTL_CRITICAL_SECTION *)v3, (__int64)&v46, (__int64)v52);
      v27 = (unsigned int)v46;
      if ( (_DWORD)v46 == -1 )
      {
        v27 = v22;
        *(_OWORD *)v52 = *(_OWORD *)v50;
        LODWORD(v46) = v22;
        v53 = v51;
      }
      v28 = 0LL;
      v29 = 12 * v27;
      for ( i = *(_DWORD *)(12 * v27 + *(_QWORD *)(v10 + 40));
            (unsigned int)v28 < *(_DWORD *)(v10 + 48);
            v28 = (unsigned int)(v28 + 1) )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v10 + 56) + 4 * v28) != *(_DWORD *)(v29 + *(_QWORD *)(v10 + 40)) )
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3);
      }
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v3 + 24); j = (unsigned int)(j + 1) )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 8 * j) + 8LL) & 1) != 0 )
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3);
      }
      v31 = v49;
      v5 = *(_DWORD *)(*(_QWORD *)(v10 + 40) + v29 + 4);
      if ( v49 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            42LL,
            &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids,
            *((unsigned int *)v24 + 14));
        }
        *v31 = *((_DWORD *)v24 + 14);
      }
      *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = v5;
      *(_DWORD *)(v3 + 12 * ((unsigned int)(*(_DWORD *)(v3 + 156))++ + 5LL)) = *(_DWORD *)(v29 + *(_QWORD *)(v10 + 40));
      if ( *(_DWORD *)(v3 + 156) == 8 )
        *(_DWORD *)(v3 + 156) = 0;
      v6 = v54;
      if ( v5 == -1 )
      {
        v32 = hHandle;
        v33 = 5LL;
        do
        {
          v34 = (_TP_WORK *)*(v32 - 1);
          if ( v34 )
          {
            CloseThreadpoolWork(v34);
            *(v32 - 1) = 0LL;
          }
          if ( *v32 )
          {
            CloseHandle(*v32);
            *v32 = 0LL;
          }
          v32 += 13;
          --v33;
        }
        while ( v33 );
        return 0LL;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, v7);
  }
  return v8;
}
