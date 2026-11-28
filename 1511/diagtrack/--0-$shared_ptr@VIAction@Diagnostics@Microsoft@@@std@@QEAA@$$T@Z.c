/*
 * XREFs of ??0?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800B9600
 * Callers:
 *     ?CreateMetadata@CMetadataFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800257CC (-CreateMetadata@CMetadataFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCMetadata@Diagnostics.c)
 *     ?CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180025910 (-CreateMetadataByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VCMetadata@Diagno.c)
 *     ?CreateConsumer@CConsumerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18006CBA4 (-CreateConsumer@CConsumerFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIConsumer@Diagnostics.c)
 *     ?CreateConsumer@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18006CD00 (-CreateConsumer@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIConsumer@Diagnostics@.c)
 *     ?CreateAction@CActionFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@_N@Z @ 0x1800739F0 (-CreateAction@CActionFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIAction@Diagnostics@Micro.c)
 *     ?CreateActionByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@_N@Z @ 0x180073B30 (-CreateActionByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIAction@Diagnostic.c)
 *     ?CreateMetadataByName@IExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800B96E0 (-CreateMetadataByName@IExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VCMetadata@Diagnosti.c)
 * Callees:
 *     ??$_Resetp@VIConsumer@Diagnostics@Microsoft@@@?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@AEAAXPEAVIConsumer@Diagnostics@Microsoft@@@Z @ 0x1800B9500 (--$_Resetp@VIConsumer@Diagnostics@Microsoft@@@-$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@st.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::IAction>::shared_ptr<Microsoft::Diagnostics::IAction>(
        _QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IConsumer>::_Resetp<Microsoft::Diagnostics::IConsumer>(a1);
  return a1;
}
