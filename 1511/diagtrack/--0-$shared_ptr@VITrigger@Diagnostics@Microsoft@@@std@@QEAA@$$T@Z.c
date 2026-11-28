/*
 * XREFs of ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800651EC
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062900 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062D74 (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITrigger@Diagno.c)
 *     ?CreateTrigger@CTriggerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180071540 (-CreateTrigger@CTriggerFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 *     ?CreateTriggerByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800716D0 (-CreateTriggerByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VITrigger@Diagnost.c)
 *     ?CreateTriggerByName@IExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800B9750 (-CreateTriggerByName@IExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VITrigger@Diagnostics.c)
 * Callees:
 *     ??$_Resetp@VITrigger@Diagnostics@Microsoft@@@?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAAXPEAVITrigger@Diagnostics@Microsoft@@@Z @ 0x180065214 (--$_Resetp@VITrigger@Diagnostics@Microsoft@@@-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
        _QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::ITrigger>::_Resetp<Microsoft::Diagnostics::ITrigger>();
  return a1;
}
