/*
 * XREFs of ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140045AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140014DDC (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x140015248 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x14001E224 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14001E2B0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400474F0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ @ 0x14005E444 (-UpdateLogonDataOnReconnect@CUser@@QEAAKXZ.c)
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC7u, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids);
  }
  updated = CUser::UpdateLogonDataOnReconnect(*(CUser **)(v1 + 24));
  if ( updated
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xC8u,
      (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids,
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
        0xC9u,
        (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids,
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
            0xCAu,
            (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids,
            v5);
        }
      }
    }
  }
  MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v1 + 8), L"ReportControllerMissing", 0xFFFFFFFF);
  if ( (unsigned int)CUser::ShouldReportCachedLogon(*(HKEY **)(v1 + 24), MachinePolicy) )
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
          0xCBu,
          (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids,
          v7);
      }
    }
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
