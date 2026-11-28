/*
 * XREFs of StateMachineRun @ 0x140018D60
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     ?WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140003BE0 (-WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     SignalManagerGetSignal @ 0x14000A220 (SignalManagerGetSignal.c)
 *     SignalManagerClearSignal @ 0x14000A420 (SignalManagerClearSignal.c)
 *     SignalManagerResetSignal @ 0x14000A4F0 (SignalManagerResetSignal.c)
 *     SignalManagerWaitForSignal @ 0x14000A6B0 (SignalManagerWaitForSignal.c)
 *     StateMachineThreadContext_FreeContextPool @ 0x14000F7D8 (StateMachineThreadContext_FreeContextPool.c)
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140019470 (-WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400229C0 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     StateMachineThreadContext_InitializeContextPool @ 0x1400254A0 (StateMachineThreadContext_InitializeContextPool.c)
 *     ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140027520 (-WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140027B80 (-WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140027BD0 (-WLGeneric_Start_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140027DE0 (-WLGeneric_Logon_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140027EE0 (-WLGeneric_ShellStartup_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ActivationAndNotifyStartShell_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140027F10 (-WLGeneric_ActivationAndNotifyStartShell_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     WPP_SF_q @ 0x14003A9AC (WPP_SF_q.c)
 */

__int64 __fastcall StateMachineRun(__int64 a1, void *a2, _DWORD *a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  unsigned int v5; // r14d
  unsigned int v6; // eax
  unsigned int v7; // esi
  CMachine *v8; // r10
  __int64 v9; // r13
  unsigned int v10; // r14d
  int v11; // ebx
  __int128 v12; // xmm0
  void *v13; // xmm1_8
  HANDLE *v14; // r15
  _DWORD *v15; // rax
  HANDLE v16; // rcx
  CMachine *v17; // rcx
  void *v18; // r12
  CMachine *v19; // rbx
  __int64 v20; // r14
  __int64 v21; // rsi
  HANDLE *v22; // r15
  void (__fastcall *v23)(struct _StateMachineCallContext *); // rbx
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rsi
  __int64 v27; // rdx
  __int64 j; // rbx
  __int64 v29; // r8
  _DWORD *v30; // r12
  _RTL_CRITICAL_SECTION *v32; // rsi
  unsigned int *v33; // rbx
  __int64 v34; // r14
  __int64 v35; // r15
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rbx
  void (__fastcall *v39)(struct _StateMachineCallContext *); // rbx
  void (__fastcall *v40)(struct _StateMachineCallContext *); // rbx
  DWORD LastError; // eax
  __int64 v42; // [rsp+30h] [rbp-D0h] BYREF
  int i; // [rsp+38h] [rbp-C8h]
  unsigned int v44; // [rsp+3Ch] [rbp-C4h]
  HANDLE *v45; // [rsp+40h] [rbp-C0h]
  void *v46; // [rsp+48h] [rbp-B8h]
  _DWORD *v47; // [rsp+50h] [rbp-B0h]
  __int64 v48[2]; // [rsp+58h] [rbp-A8h] BYREF
  void *v49; // [rsp+68h] [rbp-98h]
  __int64 v50[2]; // [rsp+70h] [rbp-90h] BYREF
  void *v51; // [rsp+80h] [rbp-80h]
  __int64 v52; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v53[4]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v54; // [rsp+B8h] [rbp-48h]
  void *v55; // [rsp+C8h] [rbp-38h]
  int v56; // [rsp+D0h] [rbp-30h]
  __int64 v57; // [rsp+E0h] [rbp-20h] BYREF
  HANDLE hHandle[12]; // [rsp+E8h] [rbp-18h] BYREF
  char v59[424]; // [rsp+148h] [rbp+48h] BYREF

  v3 = qword_140078D60;
  v47 = a3;
  v46 = a2;
  v42 = -1LL;
  v4 = 0;
  i = -1;
  v50[0] = 0LL;
  v5 = 0;
  v50[1] = 0LL;
  v51 = 0LL;
  v48[0] = 0LL;
  v48[1] = 0LL;
  v49 = 0LL;
  v57 = 0LL;
  memset_0(hHandle, 0, sizeof(hHandle));
  memset_0(v59, 0, 0x1A0uLL);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids);
  }
  v6 = StateMachineThreadContext_InitializeContextPool(&v57);
  v7 = v6;
  if ( !v6 )
  {
    while ( 1 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids, v4);
        v8 = WPP_GLOBAL_Control;
      }
      v9 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * v4);
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 1) != 0 && *((_BYTE *)v8 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v8 + 2), 33LL, &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids);
      v10 = v5 + 1;
LABEL_9:
      v11 = 0;
      while ( 1 )
      {
        if ( v10 == 5 )
          v10 = 0;
        v44 = v10;
        if ( !WaitForSingleObject(hHandle[13 * v10], 0) )
          break;
        if ( (unsigned int)++v11 >= 5 )
        {
          Sleep(0x64u);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids);
          }
          goto LABEL_9;
        }
      }
      v12 = *(_OWORD *)v50;
      v13 = v51;
      v14 = &hHandle[13 * v10 - 1];
      v45 = v14;
      v14[5] = v46;
      *((_DWORD *)v14 + 24) = i;
      v15 = v47;
      v14[4] = (HANDLE)v3;
      v14[6] = 0LL;
      *(_OWORD *)(v14 + 9) = v12;
      v14[11] = v13;
      if ( v15 )
        *((_DWORD *)v14 + 14) = *v15;
      else
        *((_DWORD *)v14 + 14) = 0;
      if ( *(_QWORD *)(v9 + 8) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids, v14);
        }
        v40 = *(void (__fastcall **)(struct _StateMachineCallContext *))(v9 + 8);
        if ( v40 == WLGeneric_Logon_Checking_LastLogonPolicy_Enter )
        {
          WLGeneric_Logon_Checking_LastLogonPolicy_Enter((struct _StateMachineCallContext *)(v14 + 4));
        }
        else if ( v40 == WLGeneric_Unlock_Checking_LastLogonPolicy_Enter )
        {
          WLGeneric_Unlock_Checking_LastLogonPolicy_Enter((struct _StateMachineCallContext *)(v14 + 4));
        }
        else
        {
          v40((struct _StateMachineCallContext *)(v14 + 4));
        }
      }
      if ( !*(_QWORD *)(v9 + 16) )
        goto LABEL_23;
      if ( !*(_QWORD *)(v9 + 24) )
      {
        v32 = *(_RTL_CRITICAL_SECTION **)v3;
        v33 = *(unsigned int **)(v9 + 40);
        v34 = *(unsigned int *)(v9 + 32);
        RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)v3);
        if ( (_DWORD)v34 )
        {
          do
          {
            v35 = *v33;
            if ( *((_DWORD *)v32[1].OwningThread + v35) && (v33[2] & 1) == 0 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
              {
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  33LL,
                  &WPP_fdd9db73baef1a6ed974e79d4e896711_Traceguids,
                  (unsigned int)v35);
              }
              if ( NtCurrentPeb()->BeingDebugged )
                DebugBreak();
              SignalManagerClearSignal(v32, v35);
            }
            v33 += 3;
            --v34;
          }
          while ( v34 );
          v14 = v45;
        }
        RtlLeaveCriticalSection(v32);
      }
      v16 = v14[1];
      v14[2] = (HANDLE)v9;
      if ( !ResetEvent(v16) )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_20;
        }
        LastError = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids, LastError);
      }
      v17 = WPP_GLOBAL_Control;
LABEL_20:
      *((_DWORD *)v14 + 6) = -1;
      if ( v17 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v17 + 28) & 1) != 0 && *((_BYTE *)v17 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v17 + 2), 36LL, &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids);
      SubmitThreadpoolWork((PTP_WORK)*v14);
LABEL_23:
      v18 = v46;
      while ( 1 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids);
        }
        SignalManagerWaitForSignal(
          *(PRTL_CRITICAL_SECTION *)v3,
          *(_DWORD *)(v9 + 32),
          *(_QWORD *)(v9 + 40),
          *(_QWORD *)(v3 + 32),
          (_DWORD *)&v42 + 1,
          v48);
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids);
          v19 = WPP_GLOBAL_Control;
        }
        v20 = HIDWORD(v42);
        v21 = 12LL * HIDWORD(v42);
        if ( (*(_BYTE *)(*(_QWORD *)(v9 + 40) + v21 + 8) & 1) == 0 )
          break;
        v52 = 0LL;
        memset_0(v53, 0, 0x40uLL);
        if ( v19 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v19 + 28) & 1) != 0 && *((_BYTE *)v19 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v19 + 2), 39LL, &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids);
        v36 = *(_QWORD *)(v9 + 40);
        v37 = *(_QWORD *)(v3 + 32);
        v54 = *(_OWORD *)v48;
        v52 = v3;
        v53[0] = v18;
        v53[1] = 0LL;
        v55 = v49;
        v56 = *(_DWORD *)(v36 + v21);
        v38 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 8LL * *(unsigned int *)(v36 + v21 + 4));
        SignalManagerResetSignal(
          *(PRTL_CRITICAL_SECTION *)v3,
          *(_DWORD *)(v36 + v21),
          *(_QWORD *)(v37 + 8LL * *(unsigned int *)(v36 + v21)));
        *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = *(_DWORD *)(*(_QWORD *)(v9 + 40) + v21 + 4);
        *(_DWORD *)(v3 + 12 * ((unsigned int)(*(_DWORD *)(v3 + 156))++ + 5LL)) = *(_DWORD *)(v21 + *(_QWORD *)(v9 + 40));
        if ( *(_DWORD *)(v3 + 156) == 8 )
          *(_DWORD *)(v3 + 156) = 0;
        if ( *(_QWORD *)(v38 + 8) )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids, &v52);
          }
          v39 = *(void (__fastcall **)(struct _StateMachineCallContext *))(v38 + 8);
          if ( v39 == WLGeneric_DwmControl_Enter )
          {
            WLGeneric_DwmControl_Enter((struct _StateMachineCallContext *)&v52);
          }
          else if ( v39 == WLGeneric_DelayedSwitchDesktop_Enter )
          {
            WLGeneric_DelayedSwitchDesktop_Enter((struct _StateMachineCallContext *)&v52);
          }
          else
          {
            v39((struct _StateMachineCallContext *)&v52);
          }
        }
      }
      v22 = v45;
      if ( *(_QWORD *)(v9 + 24) )
      {
        if ( v19 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v19 + 28) & 1) != 0 && *((_BYTE *)v19 + 25) >= 5u )
          WPP_SF_q(*((_QWORD *)v19 + 2), 40LL, &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids, v45);
        *((_DWORD *)v22 + 25) = *(_DWORD *)(*(_QWORD *)(v9 + 40) + 12 * v20);
        v23 = *(void (__fastcall **)(struct _StateMachineCallContext *))(v9 + 24);
        if ( v23 == WLGeneric_Start_Exit )
        {
          WLGeneric_Start_Exit((struct _StateMachineCallContext *)(v22 + 4));
          v19 = WPP_GLOBAL_Control;
        }
        else if ( v23 == WLGeneric_Welcome_Exit )
        {
          WLGeneric_Welcome_Exit((struct _StateMachineCallContext *)(v22 + 4));
          v19 = WPP_GLOBAL_Control;
        }
        else if ( v23 == WLGeneric_NotifyCreateSession_Exit )
        {
          WLGeneric_NotifyCreateSession_Exit((struct _StateMachineCallContext *)(v22 + 4));
          v19 = WPP_GLOBAL_Control;
        }
        else if ( v23 == WLGeneric_ActivationAndNotifyStartShell_Exit )
        {
          WLGeneric_ActivationAndNotifyStartShell_Exit((struct _StateMachineCallContext *)(v22 + 4));
          v19 = WPP_GLOBAL_Control;
        }
        else
        {
          if ( v23 == WLGeneric_ShellStartup_Exit )
            WLGeneric_ShellStartup_Exit((struct _StateMachineCallContext *)(v22 + 4));
          else
            v23((struct _StateMachineCallContext *)(v22 + 4));
          v19 = WPP_GLOBAL_Control;
        }
      }
      if ( *(_QWORD *)(v9 + 16) )
      {
        if ( v19 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v19 + 28) & 1) != 0 && *((_BYTE *)v19 + 25) >= 5u )
          WPP_SF_q(*((_QWORD *)v19 + 2), 41LL, &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids, v22);
        WaitForSingleObject(v22[1], 0xFFFFFFFF);
      }
      SignalManagerGetSignal(
        *(PRTL_CRITICAL_SECTION *)v3,
        *(_DWORD *)(v9 + 32),
        *(_QWORD *)(v9 + 40),
        *(_QWORD *)(v3 + 32),
        &v42,
        (__int64)v50);
      v24 = (unsigned int)v42;
      if ( (_DWORD)v42 == -1 )
      {
        v24 = v20;
        *(_OWORD *)v50 = *(_OWORD *)v48;
        LODWORD(v42) = v20;
        v51 = v49;
      }
      v25 = 0LL;
      v26 = 12 * v24;
      for ( i = *(_DWORD *)(12 * v24 + *(_QWORD *)(v9 + 40));
            (unsigned int)v25 < *(_DWORD *)(v9 + 48);
            v25 = (unsigned int)(v25 + 1) )
      {
        v27 = *(unsigned int *)(*(_QWORD *)(v9 + 56) + 4 * v25);
        if ( (_DWORD)v27 != *(_DWORD *)(v26 + *(_QWORD *)(v9 + 40)) )
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3, v27, *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8 * v27));
      }
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v3 + 24); j = (unsigned int)(j + 1) )
      {
        v29 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8 * j);
        if ( (*(_BYTE *)(v29 + 8) & 1) != 0 )
          SignalManagerResetSignal(*(PRTL_CRITICAL_SECTION *)v3, j, v29);
      }
      v30 = v47;
      v4 = *(_DWORD *)(*(_QWORD *)(v9 + 40) + v26 + 4);
      if ( v47 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            42LL,
            &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids,
            *((unsigned int *)v22 + 14));
        }
        *v30 = *((_DWORD *)v22 + 14);
      }
      *(_DWORD *)(v3 + 12LL * *(unsigned int *)(v3 + 156) + 64) = v4;
      *(_DWORD *)(v3 + 12 * ((unsigned int)(*(_DWORD *)(v3 + 156))++ + 5LL)) = *(_DWORD *)(v26 + *(_QWORD *)(v9 + 40));
      if ( *(_DWORD *)(v3 + 156) == 8 )
        *(_DWORD *)(v3 + 156) = 0;
      v5 = v44;
      if ( v4 == -1 )
      {
        StateMachineThreadContext_FreeContextPool((__int64)&v57);
        return 0LL;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_057fd8e988a167d59ccc91c904a0ab97_Traceguids, v6);
  }
  return v7;
}
