/*
 * XREFs of ?LoadState@CScenarioDef@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D2BB8
 * Callers:
 *     ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z @ 0x1800D1CEC (--0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z.c)
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@_N@Z @ 0x1800D2C20 (-Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV-.c)
 * Callees:
 *     ?GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAJ11111@Z @ 0x1800CBDF4 (-GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::LoadState(LSTATUS *this)
{
  if ( *((_QWORD *)this + 5) )
    Microsoft::Diagnostics::CDatabase::GetScenarioCounters(
      (HKEY *)*(&xmmword_1801CEFF0 + 1),
      (__int64)(this + 6),
      0LL,
      this + 96,
      this + 98,
      this + 100,
      this + 82,
      this + 88);
  return 0LL;
}
