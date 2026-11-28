/*
 * XREFs of ??0?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x18008792C
 * Callers:
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180061D20 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::GetScenarioById_::_1_::catch$0 @ 0x180095279 (_Microsoft--Diagnostics--CScenarioCacheLRU--GetScenarioById_--_1_--catch$0.c)
 * Callees:
 *     ??$_Resetp@VIScenarioDef@Diagnostics@Microsoft@@@?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEAAXPEAVIScenarioDef@Diagnostics@Microsoft@@@Z @ 0x18006204C (--$_Resetp@VIScenarioDef@Diagnostics@Microsoft@@@-$shared_ptr@VIScenarioDef@Diagnostics@Microsof.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::shared_ptr<Microsoft::Diagnostics::IScenarioDef>(
        _QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::_Resetp<Microsoft::Diagnostics::IScenarioDef>(a1);
  return a1;
}
