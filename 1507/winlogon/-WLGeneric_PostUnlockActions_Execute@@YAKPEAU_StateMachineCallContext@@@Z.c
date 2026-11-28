/*
 * XREFs of ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001790
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1400019B4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x140001A5C (_TlgKeywordOn.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140001A84 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLoggingPr.c)
 *     WluiReleaseUI @ 0x140001AD8 (WluiReleaseUI.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140002140 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?NotifyPowerMgmt@@YAXE@Z @ 0x1400024EC (-NotifyPowerMgmt@@YAXE@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x1400043EC (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140004418 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140004CF0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x1400091FC (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000B380 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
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
  _DWORD *WinLogonActivity; // rax
  __int64 v9; // r9
  int v10; // ecx
  int v12; // [rsp+30h] [rbp-78h] BYREF
  int v13; // [rsp+34h] [rbp-74h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  int *v15; // [rsp+60h] [rbp-48h]
  int v16; // [rsp+68h] [rbp-40h]
  int v17; // [rsp+6Ch] [rbp-3Ch]
  int *v18; // [rsp+70h] [rbp-38h]
  int v19; // [rsp+78h] [rbp-30h]
  int v20; // [rsp+7Ch] [rbp-2Ch]

  v1 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 75LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
  }
  v2 = CUser::ImpersonateUser(v1[3]);
  if ( !v2 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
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
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids, v4);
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
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids, v2);
LABEL_10:
    v6 = WPP_GLOBAL_Control;
  }
  if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x4000) != 0 && *((_BYTE *)v6 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v6 + 2), 79LL, &WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
LABEL_13:
  NotifyPowerMgmt(0);
  RtlEnterCriticalSection(&s_LogoffThreadCritSec);
  dword_1400784EC = 0;
  RtlLeaveCriticalSection(&s_LogoffThreadCritSec);
  WlAccessibilitySwitchDesktop(v1, 2LL, 1000LL);
  WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
  WluiReleaseUI();
  v7 = WlStateMachineSetSignal(0, 0LL);
  WinLogonActivity = (_DWORD *)CGlobalStore::GetWinLogonActivity(*v1);
  if ( WinLogonActivity )
  {
    *WinLogonActivity = 2;
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v10 = *((_DWORD *)v1[2] + 22);
      v17 = 0;
      v12 = 0;
      v20 = 0;
      v15 = &v13;
      v18 = &v12;
      v13 = v10;
      v16 = 4;
      v19 = 4;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_140064813,
        (LPCGUID)(v9 + 8),
        0LL,
        4u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    CGlobalStore::DeleteWinLogonActivity(*v1);
  }
  return v7;
}
