/*
 * XREFs of ?LoadState@CScenarioDef@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CAFA0
 * Callers:
 *     ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z @ 0x18005CCE0 (--0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z.c)
 * Callees:
 *     ?GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAJ11111@Z @ 0x18002A07C (-GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::LoadState(Microsoft::Diagnostics::CScenarioDef *this)
{
  if ( *((_QWORD *)this + 5) )
    Microsoft::Diagnostics::CDatabase::GetScenarioCounters(
      xmmword_180176D00,
      (const WCHAR *)this + 12,
      0LL,
      (LSTATUS *)this + 86,
      (LSTATUS *)this + 88,
      (LSTATUS *)this + 90,
      (LSTATUS *)this + 72,
      (LSTATUS *)this + 78);
  return 0LL;
}
