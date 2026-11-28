/*
 * XREFs of ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041120
 * Callers:
 *     <none>
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z @ 0x140004570 (-AsyncLogoff@@YAKK@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140011080 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140015F18 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015F74 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015FA0 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     IsThemesOnLogoffPresent @ 0x14002C720 (IsThemesOnLogoffPresent.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x1400385DC (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     ?WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140039098 (-WlAccessibilityOnDisconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiClearUIState @ 0x14006C134 (WluiClearUIState.c)
 */

__int64 __fastcall WLGeneric_Locked_Disconnected_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rsi
  int v4; // r14d
  CMachine *v5; // rcx
  int v6; // r15d
  void *NotifyConfig; // rdi
  int v8; // eax
  unsigned __int16 v9; // dx
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-38h]

  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  v4 = 0;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Au, (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)a1 + 12) == 1 )
  {
    v6 = 1;
    goto LABEL_33;
  }
  v6 = 0;
  NotifyConfig = CGlobalStore::GetNotifyConfig(*(CGlobalStore **)v3, 0, 0LL);
  if ( NotifyConfig )
  {
    v8 = CUser::ImpersonateUser(*(HANDLE **)(v3 + 24));
    v2 = v8;
    if ( v8 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_33;
      }
      v9 = 108;
    }
    else
    {
      v4 = 1;
      if ( IsThemesOnLogoffPresent() )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Du, (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
        }
        ThemesOnDisconnect();
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Eu, (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
      }
      v8 = InternalNotifyExecute((__int64)NotifyConfig, 8u, 0LL, 0LL, v12, 0LL);
      v2 = v8;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_33;
      }
      v9 = 111;
    }
    WPP_SF_D(*((_QWORD *)v5 + 2), v9, (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids, v8);
    goto LABEL_32;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Bu, (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
LABEL_32:
    v5 = WPP_GLOBAL_Control;
  }
LABEL_33:
  if ( v4 == 1 )
  {
    CUser::StopImpersonating(v5);
    v5 = WPP_GLOBAL_Control;
  }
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
        0x70u,
        (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids,
        v10);
    }
    CUser::DeactivateLogonHoursTimers(*(CUser **)(v3 + 24));
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x4000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_(*((_QWORD *)v5 + 2), 0x71u, (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
  WluiClearUIState();
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 8) + 96LL) )
    AsyncLogoff((PVOID)0x14);
  return v2;
}
