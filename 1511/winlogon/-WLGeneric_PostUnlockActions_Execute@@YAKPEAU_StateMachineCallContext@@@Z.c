/*
 * XREFs of ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002B50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140002D4C (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLoggingPr.c)
 *     WluiReleaseUI @ 0x140002DA0 (WluiReleaseUI.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140003400 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?AsyncLogoffSupportSessionLocked@@YAXH@Z @ 0x140003858 (-AsyncLogoffSupportSessionLocked@@YAXH@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x14000388C (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x140004E38 (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400114B0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015B14 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015B40 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001D7D0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     _TlgWrite @ 0x140038700 (_TlgWrite.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall WLGeneric_PostUnlockActions_Execute(struct _StateMachineCallContext *a1)
{
  CGlobalStore **v1; // rsi
  unsigned int v2; // eax
  CGlobalStore *v3; // rbp
  unsigned int v4; // eax
  CUser *v5; // rcx
  CMachine *v6; // rcx
  unsigned int v7; // ebx
  __int64 WinLogonActivity; // rax
  int v10; // ecx
  int v11; // [rsp+30h] [rbp-78h] BYREF
  int v12; // [rsp+34h] [rbp-74h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  int *v14; // [rsp+60h] [rbp-48h]
  int v15; // [rsp+68h] [rbp-40h]
  int v16; // [rsp+6Ch] [rbp-3Ch]
  int *v17; // [rsp+70h] [rbp-38h]
  int v18; // [rsp+78h] [rbp-30h]
  int v19; // [rsp+7Ch] [rbp-2Ch]

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
  }
  v2 = CUser::ImpersonateUser(v1[3]);
  if ( !v2 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 79LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
    }
    v3 = *v1;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v1 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v3 + 16));
    if ( !*((_QWORD *)v3 + 16) )
      SetLastError(0);
    v4 = InternalNotifyExecute(*((_QWORD *)v3 + 16), 5LL, 0LL);
    if ( v4 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids, v4);
      }
    }
    CUser::StopImpersonating(v5);
    goto LABEL_10;
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
    goto LABEL_13;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 81LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids, v2);
LABEL_10:
    v6 = WPP_GLOBAL_Control;
  }
  if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x4000) != 0 && *((_BYTE *)v6 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v6 + 2), 82LL, &WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
LABEL_13:
  NotifyPowerMgmt(0);
  AsyncLogoffSupportSessionLocked(0);
  WlAccessibilitySwitchDesktop(v1, 2LL, 1000LL);
  WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
  WluiReleaseUI();
  v7 = WlStateMachineSetSignal(0, 0LL);
  WinLogonActivity = CGlobalStore::GetWinLogonActivity(*v1);
  if ( WinLogonActivity )
  {
    *(_DWORD *)WinLogonActivity = 2;
    if ( hProvider > 5u
      && (qword_140075060 & 0x400000000000LL) != 0
      && (qword_140075068 & 0x400000000000LL) == qword_140075068 )
    {
      v10 = *((_DWORD *)v1[2] + 22);
      v16 = 0;
      v11 = 0;
      v19 = 0;
      v14 = &v12;
      v17 = &v11;
      v12 = v10;
      v15 = 4;
      v18 = 4;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_140065863,
        (LPCGUID)(WinLogonActivity + 8),
        0LL,
        4u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    CGlobalStore::DeleteWinLogonActivity(*v1);
  }
  return v7;
}
