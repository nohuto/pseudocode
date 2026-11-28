/*
 * XREFs of ??$find@$$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180066D38
 * Callers:
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180058100 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180065570 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800D40D8 (-PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV-$vector@UTriggerInfo@@V-.c)
 *     ?ShouldForceEscalationUpload@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D4500 (-ShouldForceEscalationUpload@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?SetEventCorrelationVector@CETWTrigger@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DCF8C (-SetEventCorrelationVector@CETWTrigger@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_t.c)
 *     ?StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@@Z @ 0x1801077FC (-StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@@Z.c)
 * Callees:
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180059400 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@Z.c)
 *     ?ThrowIfNotValid@JsonBuilder@@AEBAXAEBVJsonConstIterator@@@Z @ 0x1800670D8 (-ThrowIfNotValid@JsonBuilder@@AEBAXAEBVJsonConstIterator@@@Z.c)
 */

_OWORD *__fastcall JsonBuilder::find<>(JsonBuilder *a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  _OWORD *result; // rax
  __int128 v9; // [rsp+20h] [rbp-18h]

  JsonBuilder::ThrowIfNotValid(a1, (const struct JsonConstIterator *)a3);
  *(_QWORD *)&v9 = a1;
  DWORD2(v9) = JsonBuilder::FindImpl((__int64 *)a1, *(_DWORD *)(a3 + 8), a4);
  result = a2;
  *a2 = v9;
  return result;
}
