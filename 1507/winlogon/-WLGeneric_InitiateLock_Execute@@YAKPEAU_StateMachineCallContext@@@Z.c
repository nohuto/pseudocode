/*
 * XREFs of ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400013B0
 * Callers:
 *     ?WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400420F0 (-WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140001128 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140002140 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?IsRemoteLuidLogon@CSession@@QEAAHXZ @ 0x140002364 (-IsRemoteLuidLogon@CSession@@QEAAHXZ.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAXPEAH@Z @ 0x140002494 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAXPEAH@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x1400024EC (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x140002584 (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x1400025B8 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x1400043EC (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140004418 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140004CF0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140008850 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140008A90 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400098E0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x140009C38 (WluiInformLogonUI.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000B380 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x14000E1F0 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

unsigned int __fastcall WLGeneric_InitiateLock_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // r12d
  struct _WLSM_GLOBAL_CONTEXT *v2; // r14
  CSession *v3; // rcx
  void *v4; // rdx
  unsigned int v5; // r8d
  unsigned __int8 v6; // r9
  CMachine *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // r15
  unsigned int v12; // eax
  CUser *v13; // rcx
  CMachine *v14; // rcx
  unsigned __int32 v15; // eax
  unsigned int v16; // eax
  __int128 pAsync; // [rsp+38h] [rbp-20h]

  v1 = 0;
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  pAsync = *(_OWORD *)((char *)a1 + 40);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
  }
  if ( !(unsigned int)CUser::IsLockWorkstationDisabled(*((CUser **)v2 + 3)) )
  {
    v3 = (CSession *)*((_QWORD *)v2 + 2);
    if ( *((_DWORD *)v3 + 37) != 3 )
    {
      if ( (unsigned int)CSession::IsRemoteLuidLogon(v3) && WinStationDisconnectWrapper(v2, v4, v5, v6) )
      {
        WlAccessibilitySwitchDesktop(v2, 2LL, 0LL);
        v1 = 1;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 18LL;
LABEL_47:
          WPP_SF_(*((_QWORD *)v7 + 2), v8, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
          goto LABEL_48;
        }
        goto LABEL_49;
      }
      if ( g_fIgnoreLockEvent )
        g_fIgnoreLockEvent = 0;
      else
        WLEventWrite(&WLDiagEvt_Lock_Start);
      AsyncLogoffSupportSessionLocked(1);
      WluiInformLogonUI(7LL);
      if ( !(unsigned int)IsSASRequired(v2) && (unsigned int)IsLockScreenDisabled(v2)
        || (unsigned int)CSession::GetLockScreenDesktop(v9, v2, 0LL) != 2 )
      {
        WlDisplayStatusByResourceId(1006LL, 2LL, 16LL, *((_QWORD *)v2 + 3));
        WlAccessibilitySwitchDesktop(v2, 0LL, 0LL);
      }
      v10 = CUser::ImpersonateUser(*((CUser **)v2 + 3));
      if ( v10 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
        {
LABEL_42:
          NotifyPowerMgmt(1u);
LABEL_48:
          v7 = WPP_GLOBAL_Control;
          goto LABEL_49;
        }
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_38:
          if ( v14 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v14 + 7) & 0x4000) != 0
            && *((_BYTE *)v14 + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)v14 + 2), 22LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
          }
          goto LABEL_42;
        }
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids, v10);
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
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
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids, v12);
          }
        }
        CUser::StopImpersonating(v13);
      }
      v14 = WPP_GLOBAL_Control;
      goto LABEL_38;
    }
  }
  WlAccessibilitySwitchDesktop(v2, 2LL, 0LL);
  v1 = 1;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = 17LL;
    goto LABEL_47;
  }
LABEL_49:
  if ( (_QWORD)pAsync )
  {
    if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x40) != 0 && *((_BYTE *)v7 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v7 + 2), 23LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
    v15 = RpcAsyncCompleteCall((PRPC_ASYNC_STATE)pAsync, 0LL);
    if ( v15
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids, v15);
    }
  }
  if ( !v1 )
  {
    v16 = ReportAuditingLog(v2, 0x12C0u);
    if ( v16 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids, v16);
      }
    }
  }
  return WlStateMachineSetSignal(v1, 0LL);
}
