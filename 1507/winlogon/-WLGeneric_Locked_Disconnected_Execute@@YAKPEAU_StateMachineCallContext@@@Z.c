/*
 * XREFs of ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003C4C0
 * Callers:
 *     <none>
 * Callees:
 *     WluiReleaseUI @ 0x140001AD8 (WluiReleaseUI.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x1400043EC (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140004418 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140004CF0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14000BE3C (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14000FD10 (-AsyncLogoff@@YAKK@Z.c)
 *     IsThemesOnLogoffPresent @ 0x140029740 (IsThemesOnLogoffPresent.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140034A14 (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140034D80 (-WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall WLGeneric_Locked_Disconnected_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rsi
  int v4; // r14d
  __int64 *v5; // rcx
  int v6; // r15d
  void *NotifyConfig; // rdi
  int v8; // eax
  unsigned __int16 v9; // dx
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-38h]

  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  v4 = 0;
  v5 = (__int64 *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x65u, (__int64)&WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
  }
  if ( *((_DWORD *)a1 + 12) == 1 )
  {
    v6 = 1;
    goto LABEL_32;
  }
  v6 = 0;
  NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
  if ( !NotifyConfig )
  {
    v5 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x66u, (__int64)&WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
    }
    goto LABEL_32;
  }
  v8 = CUser::ImpersonateUser(*(HANDLE **)(v3 + 24));
  v2 = v8;
  if ( v8 )
  {
    v5 = (__int64 *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_32;
    }
    v9 = 103;
LABEL_31:
    WPP_SF_D(v5[2], v9, (__int64)&WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids, v8);
    goto LABEL_32;
  }
  v4 = 1;
  if ( IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x68u, (__int64)&WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
    }
    ThemesOnDisconnect();
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x69u, (__int64)&WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids);
  }
  v8 = InternalNotifyExecute((__int64)NotifyConfig, 8u, 0LL, 0LL, v12, 0LL);
  v2 = v8;
  v5 = (__int64 *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v9 = 106;
    goto LABEL_31;
  }
LABEL_32:
  if ( v4 == 1 )
    CUser::StopImpersonating((CUser *)v5);
  if ( !v6 )
  {
    v10 = WlAccessibilityOnDisconnect((HANDLE **)v3);
    v2 = v10;
    if ( v10
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Bu,
        (__int64)&WPP_3ca8309f8969560310e39483e8b4fdfb_Traceguids,
        v10);
    }
    CUser::DeactivateLogonHoursTimers(*(CUser **)(v3 + 24));
  }
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 8) + 96LL) )
    AsyncLogoff((PVOID)0x14);
  WluiReleaseUI();
  return v2;
}
