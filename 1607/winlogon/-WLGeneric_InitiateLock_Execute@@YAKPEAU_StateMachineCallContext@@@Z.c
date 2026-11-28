/*
 * XREFs of ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003070
 * Callers:
 *     ?WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140046E40 (-WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiReleaseUI @ 0x140001910 (WluiReleaseUI.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x140001944 (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x140001978 (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x140003488 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400036B4 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14000382C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?IsRemoteLuidLogon@CSession@@QEAAHXZ @ 0x1400038B4 (-IsRemoteLuidLogon@CSession@@QEAAHXZ.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAXPEAH@Z @ 0x140003A00 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAXPEAH@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140003A6C (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WluiInformLogonUI @ 0x14000C5FC (WluiInformLogonUI.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140011080 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015F74 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015FA0 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001DA60 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001E004 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140023080 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x1400266E8 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x14002AC64 (WPP_SF_DD.c)
 */

unsigned int __fastcall WLGeneric_InitiateLock_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // r12d
  struct _WLSM_GLOBAL_CONTEXT *v2; // rsi
  unsigned int v3; // ebx
  CSession *v4; // rcx
  void *v5; // rdx
  unsigned int v6; // r8d
  unsigned __int8 v7; // r9
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // r13
  unsigned int v12; // eax
  CUser *v13; // rcx
  CMachine *v14; // rcx
  CMachine *v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // eax
  unsigned __int32 v19; // eax
  __m128i pAsync; // [rsp+30h] [rbp-28h]

  v1 = 0;
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  pAsync = *(__m128i *)((char *)a1 + 40);
  v3 = _mm_cvtsi128_si32(_mm_srli_si128(pAsync, 8));
  if ( !v3 && *((_DWORD *)a1 + 16) == 34 )
    v3 = 2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
  }
  if ( *(_DWORD *)(*((_QWORD *)v2 + 1) + 92LL) || !(unsigned int)CUser::IsLockWorkstationDisabled(*((CUser **)v2 + 3)) )
  {
    v4 = (CSession *)*((_QWORD *)v2 + 2);
    if ( *((_DWORD *)v4 + 37) != 3 )
    {
      if ( (unsigned int)CSession::IsRemoteLuidLogon(v4) && WinStationDisconnectWrapper(v2, v5, v6, v7) )
      {
        WlAccessibilitySwitchDesktop(v2, 2LL, 0LL, 0LL);
        v1 = 1;
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v16 = 24LL;
          goto LABEL_40;
        }
        goto LABEL_56;
      }
      if ( g_fIgnoreLockEvent )
        g_fIgnoreLockEvent = 0;
      else
        WLEventWrite(&WLDiagEvt_Lock_Start);
      AsyncLogoffSupportSessionLocked(1);
      v8 = WluiInformLogonUI(7LL, 2LL, v3);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, v3, v8);
      }
      if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 144LL) != 2
        || !(unsigned int)IsSASRequired(v2) && (unsigned int)IsLockScreenDisabled(v2)
        || (unsigned int)CSession::GetLockScreenDesktop(v9, v2, 0LL) != 2 )
      {
        WlDisplayStatusByResourceId(1006LL, 2LL, 16LL);
      }
      WlAccessibilitySwitchDesktop(v2, 0LL, 0LL, 0LL);
      v10 = CUser::ImpersonateUser(*((CUser **)v2 + 3));
      if ( v10 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
        {
LABEL_34:
          NotifyPowerMgmt(1);
LABEL_35:
          v15 = WPP_GLOBAL_Control;
          goto LABEL_56;
        }
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_30:
          if ( v14 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v14 + 7) & 0x4000) != 0
            && *((_BYTE *)v14 + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)v14 + 2), 29LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
          }
          goto LABEL_34;
        }
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, v10);
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
        }
        v11 = *(_QWORD *)v2;
        RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
        RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v11 + 16));
        if ( !*(_QWORD *)(v11 + 128) )
          SetLastError(0);
        v12 = InternalNotifyExecute(*(_QWORD *)(v11 + 128), 4LL, 0LL);
        if ( v12 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, v12);
          }
        }
        CUser::StopImpersonating(v13);
      }
      v14 = WPP_GLOBAL_Control;
      goto LABEL_30;
    }
  }
  WlAccessibilitySwitchDesktop(v2, 2LL, 0LL, 0LL);
  WluiReleaseUI();
  v1 = 1;
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v16 = 23LL;
LABEL_40:
    WPP_SF_(*((_QWORD *)v15 + 2), v16, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
    goto LABEL_35;
  }
LABEL_56:
  if ( pAsync.m128i_i64[0] )
  {
    if ( v15 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 0x40) != 0 && *((_BYTE *)v15 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v15 + 2), 30LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
    v19 = RpcAsyncCompleteCall((PRPC_ASYNC_STATE)pAsync.m128i_i64[0], 0LL);
    if ( v19
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, v19);
    }
  }
  if ( !v1 )
  {
    v17 = ReportAuditingLog(v2, 0x12C0u);
    if ( v17 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, v17);
      }
    }
  }
  *(_DWORD *)(*((_QWORD *)v2 + 1) + 92LL) = 0;
  return WlStateMachineSetSignal(v1, 0LL);
}
