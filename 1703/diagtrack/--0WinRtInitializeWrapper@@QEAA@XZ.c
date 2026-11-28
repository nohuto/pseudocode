/*
 * XREFs of ??0WinRtInitializeWrapper@@QEAA@XZ @ 0x180076F6C
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180039488 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??$make_unique@VWinRtInitializeWrapper@@$$V@std@@YA?AV?$unique_ptr@VWinRtInitializeWrapper@@U?$default_delete@VWinRtInitializeWrapper@@@std@@@0@XZ @ 0x180076F2C (--$make_unique@VWinRtInitializeWrapper@@$$V@std@@YA-AV-$unique_ptr@VWinRtInitializeWrapper@@U-$d.c)
 *     ?DeleteExpiredScenarios@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18011CBB4 (-DeleteExpiredScenarios@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NA.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

WinRtInitializeWrapper *__fastcall WinRtInitializeWrapper::WinRtInitializeWrapper(WinRtInitializeWrapper *this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RoInitialize(1LL);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      22LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WinRtInitializeWrapper.h",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  return this;
}
