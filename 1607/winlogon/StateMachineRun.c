/*
 * XREFs of StateMachineRun @ 0x14001AC60
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     ?WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140001450 (-WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000C0B0 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     SignalManagerResetSignal @ 0x14001B430 (SignalManagerResetSignal.c)
 *     SignalManagerWaitForSignal @ 0x14001B600 (SignalManagerWaitForSignal.c)
 *     SignalManagerGetSignal @ 0x14001B760 (SignalManagerGetSignal.c)
 *     SignalManagerClearSignal @ 0x14001B980 (SignalManagerClearSignal.c)
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14001BA50 (-WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     StateMachineThreadContext_InitializeContextPool @ 0x140026100 (StateMachineThreadContext_InitializeContextPool.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140027680 (-WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140027B00 (-WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140028010 (-WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140028090 (-WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140028AA0 (-WLGeneric_ShellStartup_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ActivationAndNotifyStartShell_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140028AE0 (-WLGeneric_ActivationAndNotifyStartShell_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14002E560 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_q @ 0x14003F5D8 (WPP_SF_q.c)
 */

__int64 __fastcall StateMachineRun(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  unsigned int v5; // r15d
  int i; // r14d
  unsigned int v7; // eax
  unsigned int v8; // esi
  CMachine *v9; // r10
  __int64 v10; // r13
  unsigned int v11; // r15d
  int v12; // ebx
  __int128 v13; // xmm0
  __int64 v14; // xmm1_8
  _BYTE *v15; // r15
  _DWORD *v16; // rax
  void *v17; // rcx
  CMachine *v18; // rcx
  __int64 v19; // r12
  CMachine *v20; // rbx
  __int64 v21; // r14
  __int64 v22; // rsi
  _BYTE *v23; // r15
  void (__fastcall *v24)(struct _StateMachineCallContext *); // rax
  struct _StateMachineCallContext *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rsi
  unsigned int v28; // ebx
  unsigned int j; // ebx
  _DWORD *v30; // r12
  HANDLE *v31; // rbx
  __int64 v32; // rdi
  _TP_WORK *v33; // rcx
  _RTL_CRITICAL_SECTION *v35; // rsi
  unsigned int *v36; // rbx
  __int64 v37; // r14
  __int64 v38; // r15
  __int64 v39; // rdx
  __int64 v40; // rbx
  void (__fastcall *v41)(struct _StateMachineCallContext *); // rax
  void (__fastcall *v42)(struct _StateMachineCallContext *); // rax
  struct _StateMachineCallContext *v43; // rcx
  DWORD LastError; // eax
  __int64 v45; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v46; // [rsp+38h] [rbp-C8h]
  __int64 v47; // [rsp+40h] [rbp-C0h]
  _BYTE *v48; // [rsp+48h] [rbp-B8h]
  _DWORD *v49; // [rsp+50h] [rbp-B0h]
  __int64 v50[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v51; // [rsp+68h] [rbp-98h]
  __int64 v52[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v53; // [rsp+80h] [rbp-80h]
  _QWORD v54[5]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v55; // [rsp+B8h] [rbp-48h]
  __int64 v56; // [rsp+C8h] [rbp-38h]
  int v57; // [rsp+D0h] [rbp-30h]
  _BYTE v58[8]; // [rsp+E0h] [rbp-20h] BYREF
  HANDLE hHandle[65]; // [rsp+E8h] [rbp-18h] BYREF

  v3 = qword_140090060;
  v52[0] = 0LL;
  v4 = 0;
  v50[0] = 0LL;
  v5 = 0;
  v49 = a3;
  v47 = a2;
  i = -1;
  v45 = -1LL;
  v52[1] = 0LL;
  v53 = 0LL;
  v50[1] = 0LL;
  v51 = 0LL;
  memset_0(v58, 0, 0x208uLL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
  }
  v7 = StateMachineThreadContext_InitializeContextPool(v58);
  v8 = v7;
  if ( !v7 )
  {
    while ( 1 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, v4);
        v9 = WPP_GLOBAL_Control;
      }
      v10 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * v4);
      if ( v9 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 1) != 0 && *((_BYTE *)v9 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v9 + 2), 0x21u, (__int64)&WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
      v11 = v5 + 1;
LABEL_9:
      v12 = 0;
      while ( 1 )
      {
        if ( v11 == 5 )
          v11 = 0;
        v46 = v11;
        if ( !WaitForSingleObject(hHandle[13 * v11], 0) )
          break;
        if ( (unsigned int)++v12 >= 5 )
        {
          Sleep(0x64u);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xDu,
              (__int64)&WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
          }
          goto LABEL_9;
        }
      }
      v13 = *(_OWORD *)v52;
      v14 = v53;
      v15 = &v58[104 * v11];
      v48 = v15;
      *((_QWORD *)v15 + 5) = v47;
      v16 = v49;
      *((_QWORD *)v15 + 4) = v3;
      *((_QWORD *)v15 + 6) = 0LL;
      *((_DWORD *)v15 + 24) = i;
      *(_OWORD *)(v15 + 72) = v13;
      *((_QWORD *)v15 + 11) = v14;
      if ( v16 )
        *((_DWORD *)v15 + 14) = *v16;
      else
        *((_DWORD *)v15 + 14) = 0;
      if ( *(_QWORD *)(v10 + 8) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, v15);
        }
        v42 = *(void (__fastcall **)(struct _StateMachineCallContext *))(v10 + 8);
        if ( v42 == WLGeneric_Logon_Checking_LastLogonPolicy_Enter )
        {
          WLGeneric_Logon_Checking_LastLogonPolicy_Enter((struct _StateMachineCallContext *)(v15 + 32));
        }
        else
        {
          v43 = (struct _StateMachineCallContext *)(v15 + 32);
          if ( v42 == WLGeneric_Unlock_Checking_LastLogonPolicy_Enter )
            WLGeneric_Unlock_Checking_LastLogonPolicy_Enter(v43);
          else
            v42(v43);
        }
      }
      if ( !*(_QWORD *)(v10 + 16) )
        goto LABEL_23;
      if ( !*(_QWORD *)(v10 + 24) )
      {
        v35 = *(_RTL_CRITICAL_SECTION **)v3;
        v36 = *(unsigned int **)(v10 + 40);
        v37 = *(unsigned int *)(v10 + 32);
        RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)v3);
        if ( (_DWORD)v37 )
        {
          do
          {
            v38 = *v36;
            if ( *((_DWORD *)v35[1].OwningThread + v38) && (v36[2] & 1) == 0 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  33LL,
                  &WPP_8f7e6e46c25c3cd4aa01bc5968c45bef_Traceguids,
                  (unsigned int)v38);
              }
              if ( NtCurrentPeb()->BeingDebugged )
                DebugBreak();
              SignalManagerClearSignal(v35);
            }
            v36 += 3;
            --v37;
          }
          while ( v37 );
          v15 = v48;
        }
        RtlLeaveCriticalSection(v35);
      }
      v17 = (void *)*((_QWORD *)v15 + 1);
      *((_QWORD *)v15 + 2) = v10;
      if ( !ResetEvent(v17) )
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_20;
        }
        LastError = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, LastError);
      }
      v18 = WPP_GLOBAL_Control;
LABEL_20:
      *((_DWORD *)v15 + 6) = -1;
      if ( v18 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v18 + 28) & 1) != 0 && *((_BYTE *)v18 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v18 + 2), 0x24u, (__int64)&WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
      SubmitThreadpoolWork(*(PTP_WORK *)v15);
LABEL_23:
      v19 = v47;
      while ( 1 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
        }
        SignalManagerWaitForSignal(*(PRTL_CRITICAL_SECTION *)v3, (__int64)&v45 + 4, (__int64)v50);
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
          v20 = WPP_GLOBAL_Control;
        }
        v21 = HIDWORD(v45);
        v22 = 12LL * HIDWORD(v45);
        if ( (*(_BYTE *)(*(_QWORD *)(v10 + 40) + v22 + 8) & 1) == 0 )
          break;
        memset_0(v54, 0, 0x48uLL);
        if ( v20 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v20 + 28) & 1) != 0 && *((_BYTE *)v20 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v20 + 2), 0x27u, (__int64)&WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids);
        v39 = *(_QWORD *)(v10 + 40);
        v55 = *(_OWORD *)v50;
        v54[0] = v3;
        v54[1] = v19;
        v54[2] = 0LL;
        v56 = v51;
        v57 = *(_DWORD *)(v39 + v22);
        v40 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * *(unsigned int *)(v39 + v22 + 4));
        SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3);
        *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = *(_DWORD *)(*(_QWORD *)(v10 + 40) + v22 + 4);
        *(_DWORD *)(v3 + 12 * ((unsigned int)(*(_DWORD *)(v3 + 156))++ + 5LL)) = *(_DWORD *)(v22 + *(_QWORD *)(v10 + 40));
        if ( *(_DWORD *)(v3 + 156) == 8 )
          *(_DWORD *)(v3 + 156) = 0;
        if ( *(_QWORD *)(v40 + 8) )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, v54);
          }
          v41 = *(void (__fastcall **)(struct _StateMachineCallContext *))(v40 + 8);
          if ( v41 == WLGeneric_DwmControl_Enter )
          {
            WLGeneric_DwmControl_Enter((struct _StateMachineCallContext *)v54);
          }
          else if ( v41 == WLGeneric_DelayedSwitchDesktop_Enter )
          {
            WLGeneric_DelayedSwitchDesktop_Enter((struct _StateMachineCallContext *)v54);
          }
          else
          {
            v41((struct _StateMachineCallContext *)v54);
          }
        }
      }
      v23 = v48;
      if ( *(_QWORD *)(v10 + 24) )
      {
        if ( v20 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v20 + 28) & 1) != 0 && *((_BYTE *)v20 + 25) >= 5u )
          WPP_SF_q(*((_QWORD *)v20 + 2), 40LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, v48);
        *((_DWORD *)v23 + 25) = *(_DWORD *)(*(_QWORD *)(v10 + 40) + 12 * v21);
        v24 = *(void (__fastcall **)(struct _StateMachineCallContext *))(v10 + 24);
        if ( v24 == WLGeneric_Start_Exit )
        {
          WLGeneric_Start_Exit((struct _StateMachineCallContext *)(v23 + 32));
          v20 = WPP_GLOBAL_Control;
        }
        else if ( v24 == WLGeneric_Welcome_Exit )
        {
          WLGeneric_Welcome_Exit((struct _StateMachineCallContext *)(v23 + 32));
          v20 = WPP_GLOBAL_Control;
        }
        else if ( v24 == WLGeneric_NotifyCreateSession_Exit )
        {
          WLGeneric_NotifyCreateSession_Exit((struct _StateMachineCallContext *)(v23 + 32));
          v20 = WPP_GLOBAL_Control;
        }
        else if ( v24 == WLGeneric_ActivationAndNotifyStartShell_Exit )
        {
          WLGeneric_ActivationAndNotifyStartShell_Exit((struct _StateMachineCallContext *)(v23 + 32));
          v20 = WPP_GLOBAL_Control;
        }
        else
        {
          v25 = (struct _StateMachineCallContext *)(v23 + 32);
          if ( v24 == WLGeneric_ShellStartup_Exit )
            WLGeneric_ShellStartup_Exit(v25);
          else
            v24(v25);
          v20 = WPP_GLOBAL_Control;
        }
      }
      if ( *(_QWORD *)(v10 + 16) )
      {
        if ( v20 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v20 + 28) & 1) != 0 && *((_BYTE *)v20 + 25) >= 5u )
          WPP_SF_q(*((_QWORD *)v20 + 2), 41LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, v23);
        WaitForSingleObject(*((HANDLE *)v23 + 1), 0xFFFFFFFF);
      }
      SignalManagerGetSignal(*(PRTL_CRITICAL_SECTION *)v3, (__int64)&v45, (__int64)v52);
      v26 = (unsigned int)v45;
      if ( (_DWORD)v45 == -1 )
      {
        v26 = v21;
        *(_OWORD *)v52 = *(_OWORD *)v50;
        LODWORD(v45) = v21;
        v53 = v51;
      }
      v27 = 12 * v26;
      v28 = 0;
      for ( i = *(_DWORD *)(12 * v26 + *(_QWORD *)(v10 + 40)); v28 < *(_DWORD *)(v10 + 48); ++v28 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v10 + 56) + 4LL * v28) != *(_DWORD *)(v27 + *(_QWORD *)(v10 + 40)) )
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3);
      }
      for ( j = 0; j < *(_DWORD *)(v3 + 24); ++j )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL * j) + 8LL) & 1) != 0 )
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3);
      }
      v30 = v49;
      v4 = *(_DWORD *)(*(_QWORD *)(v10 + 40) + v27 + 4);
      if ( v49 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            42LL,
            &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids,
            *((unsigned int *)v23 + 14));
        }
        *v30 = *((_DWORD *)v23 + 14);
      }
      *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = v4;
      *(_DWORD *)(v3 + 12 * ((unsigned int)(*(_DWORD *)(v3 + 156))++ + 5LL)) = *(_DWORD *)(v27 + *(_QWORD *)(v10 + 40));
      if ( *(_DWORD *)(v3 + 156) == 8 )
        *(_DWORD *)(v3 + 156) = 0;
      v5 = v46;
      if ( v4 == -1 )
      {
        v31 = hHandle;
        v32 = 5LL;
        do
        {
          v33 = (_TP_WORK *)*(v31 - 1);
          if ( v33 )
          {
            CloseThreadpoolWork(v33);
            *(v31 - 1) = 0LL;
          }
          if ( *v31 )
          {
            CloseHandle(*v31);
            *v31 = 0LL;
          }
          v31 += 13;
          --v32;
        }
        while ( v32 );
        return 0LL;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_5b8da104eadc3d89afc5f40d8faf6b85_Traceguids, v7);
  }
  return v8;
}
