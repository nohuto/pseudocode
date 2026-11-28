/*
 * XREFs of ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002270
 * Callers:
 *     ?WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140043470 (-WLGeneric_InitiateLock_On_Resume_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x140002800 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140002A30 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140002CD4 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     WluiReleaseUI @ 0x140002DA0 (WluiReleaseUI.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140003400 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?IsRemoteLuidLogon@CSession@@QEAAHXZ @ 0x1400035E0 (-IsRemoteLuidLogon@CSession@@QEAAHXZ.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAXPEAH@Z @ 0x140003710 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAXPEAH@Z.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x140003858 (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x14000388C (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000A930 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000D0D8 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400114B0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015B14 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015B40 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001D7D0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiInformLogonUI @ 0x14001D95C (WluiInformLogonUI.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001DBC0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x1400202F8 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

unsigned int __fastcall WLGeneric_InitiateLock_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // r15d
  __int64 v2; // rsi
  CSession *v3; // rcx
  void *v4; // rdx
  unsigned int v5; // r8d
  unsigned __int8 v6; // r9
  CMachine *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // eax
  void *NotifyConfig; // rax
  unsigned int v12; // eax
  CUser *v13; // rcx
  CMachine *v14; // rcx
  unsigned __int32 v15; // eax
  unsigned int v16; // eax
  PRPC_ASYNC_STATE pAsync[2]; // [rsp+38h] [rbp-20h]

  v1 = 0;
  v2 = *((_QWORD *)a1 + 1);
  *(_OWORD *)pAsync = *(_OWORD *)((char *)a1 + 40);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
  }
  if ( !(unsigned int)CUser::IsLockWorkstationDisabled(*(CUser **)(v2 + 24)) )
  {
    v3 = *(CSession **)(v2 + 16);
    if ( *((_DWORD *)v3 + 37) != 3 )
    {
      if ( (unsigned int)CSession::IsRemoteLuidLogon(v3)
        && WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)v2, v4, v5, v6) )
      {
        WlAccessibilitySwitchDesktop(v2, 2LL, 0LL);
        v1 = 1;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 23LL;
LABEL_45:
          WPP_SF_(*((_QWORD *)v7 + 2), v8, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
          goto LABEL_46;
        }
        goto LABEL_47;
      }
      if ( g_fIgnoreLockEvent )
        g_fIgnoreLockEvent = 0;
      else
        WLEventWrite(&WLDiagEvt_Lock_Start);
      AsyncLogoffSupportSessionLocked(1);
      WluiInformLogonUI(7LL);
      if ( !(unsigned int)IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2)
        && (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2)
        || (unsigned int)CSession::GetLockScreenDesktop(v9, v2, 0LL) != 2 )
      {
        WlDisplayStatusByResourceId(1006LL, 2LL, 16LL);
        WlAccessibilitySwitchDesktop(v2, 0LL, 0LL);
      }
      v10 = CUser::ImpersonateUser(*(CUser **)(v2 + 24));
      if ( v10 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
        {
LABEL_40:
          NotifyPowerMgmt(1u);
LABEL_46:
          v7 = WPP_GLOBAL_Control;
          goto LABEL_47;
        }
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_36:
          if ( v14 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v14 + 7) & 0x4000) != 0
            && *((_BYTE *)v14 + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)v14 + 2), 27LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
          }
          goto LABEL_40;
        }
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids, v10);
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
        }
        NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v2, 0, 0LL);
        v12 = InternalNotifyExecute(NotifyConfig, 4LL, 0LL);
        if ( v12 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids, v12);
          }
        }
        CUser::StopImpersonating(v13);
      }
      v14 = WPP_GLOBAL_Control;
      goto LABEL_36;
    }
  }
  WlAccessibilitySwitchDesktop(v2, 2LL, 0LL);
  WluiReleaseUI();
  v1 = 1;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = 22LL;
    goto LABEL_45;
  }
LABEL_47:
  if ( pAsync[0] )
  {
    if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x40) != 0 && *((_BYTE *)v7 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v7 + 2), 28LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
    v15 = RpcAsyncCompleteCall(pAsync[0], 0LL);
    if ( v15
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids, v15);
    }
  }
  if ( !v1 )
  {
    v16 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v2, 0x12C0u);
    if ( v16 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids, v16);
      }
    }
  }
  return WlStateMachineSetSignal(v1, 0LL);
}
