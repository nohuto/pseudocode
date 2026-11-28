/*
 * XREFs of ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AsimovSyntheticType@@@Z @ 0x180138B00
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?GetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801296F0 (-GetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAAEBV-$basic_string@GU-$char_traits.c)
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@W4AsimovSyntheticType@@PEBG@Z @ 0x180138990 (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@W4AsimovSyntheticType@@PEBG@Z.c)
 *     ?GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180138B40 (-GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(char a1)
{
  switch ( a1 )
  {
    case 0:
      return Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
    case 1:
      return Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticScenarioProviderName;
    case 2:
      return Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticTriggerProviderName;
  }
  return qword_18026E7F8;
}
