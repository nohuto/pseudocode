/*
 * XREFs of ??0WinRtInitializeWrapper@@QEAA@XZ @ 0x18004F1CC
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??$make_unique@VWinRtInitializeWrapper@@$$V@std@@YA?AV?$unique_ptr@VWinRtInitializeWrapper@@U?$default_delete@VWinRtInitializeWrapper@@@std@@@0@XZ @ 0x18004F184 (--$make_unique@VWinRtInitializeWrapper@@$$V@std@@YA-AV-$unique_ptr@VWinRtInitializeWrapper@@U-$d.c)
 *     ?DeleteExpiredScenarios@CDatabase@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x1800CB914 (-DeleteExpiredScenarios@CDatabase@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAEBU_GUID@@@Z@s.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

WinRtInitializeWrapper *__fastcall WinRtInitializeWrapper::WinRtInitializeWrapper(WinRtInitializeWrapper *this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RoInitialize(1LL);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      22LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WinRtInitializeWrapper.h",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  return this;
}
