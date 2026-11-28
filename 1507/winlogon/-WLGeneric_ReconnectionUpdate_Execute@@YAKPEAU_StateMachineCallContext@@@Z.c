/*
 * XREFs of ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140040DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x1400089A0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x14001C858 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14001E728 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x140022844 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x140042790 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ @ 0x14004AA94 (-UpdateLogonDataOnReconnect@CUser@@QEAAKXZ.c)
 */

__int64 __fastcall WLGeneric_ReconnectionUpdate_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  int updated; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // eax
  CMachine *v6; // rcx
  int v7; // eax
  unsigned int MachinePolicy; // eax
  int v9; // eax

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC8u, (__int64)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
  }
  updated = CUser::UpdateLogonDataOnReconnect(*(CUser **)(v1 + 24));
  if ( updated
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xC9u,
      (__int64)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
      updated);
  }
  v5 = CUser::ApplyLogonHoursRestrictions(*(CUser **)(v1 + 24), v3, v4);
  if ( v5 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCAu,
        (__int64)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
        v5);
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 24) + 136LL) )
  {
    if ( CMachine::IsAuditingLogFull(v6) )
    {
      v7 = WlRemindersDisplay(2LL, 0LL, 0LL, 0LL);
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCBu,
            (__int64)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
            v7);
        }
      }
    }
  }
  MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v1 + 8), L"ReportControllerMissing", 0xFFFFFFFF);
  if ( (unsigned int)CUser::ShouldReportCachedLogon(*(HKEY **)(v1 + 24), MachinePolicy) )
  {
    v9 = WlRemindersDisplay(6LL, 0LL, 0LL, 0LL);
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCCu,
          (__int64)&WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids,
          v9);
      }
    }
  }
  return WlStateMachineSetSignal(0, 0LL);
}
