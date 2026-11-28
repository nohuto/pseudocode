/*
 * XREFs of ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400420A0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x14000D2E4 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000D370 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x1400149F8 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x140014E60 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x140043B10 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ @ 0x14004BF14 (-UpdateLogonDataOnReconnect@CUser@@QEAAKXZ.c)
 */

__int64 __fastcall WLGeneric_ReconnectionUpdate_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  int updated; // eax
  int v3; // eax
  CMachine *v4; // rcx
  int v5; // eax
  unsigned int MachinePolicy; // eax
  int v7; // eax

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC9u, (__int64)&WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
  }
  updated = CUser::UpdateLogonDataOnReconnect(*(CUser **)(v1 + 24));
  if ( updated
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCAu,
      (__int64)&WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
      updated);
  }
  v3 = CUser::ApplyLogonHoursRestrictions(*(CUser **)(v1 + 24));
  if ( v3 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCBu,
        (__int64)&WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
        v3);
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 24) + 144LL) )
  {
    if ( CMachine::IsAuditingLogFull(v4) )
    {
      v5 = WlRemindersDisplay(2LL, 0LL, 0LL);
      if ( v5 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCCu,
            (__int64)&WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
            v5);
        }
      }
    }
  }
  MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v1 + 8), L"ReportControllerMissing", 0xFFFFFFFF);
  if ( (unsigned int)CUser::ShouldReportCachedLogon(*(CUser **)(v1 + 24), MachinePolicy) )
  {
    v7 = WlRemindersDisplay(6LL, 0LL, 0LL);
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCDu,
          (__int64)&WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids,
          v7);
      }
    }
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
