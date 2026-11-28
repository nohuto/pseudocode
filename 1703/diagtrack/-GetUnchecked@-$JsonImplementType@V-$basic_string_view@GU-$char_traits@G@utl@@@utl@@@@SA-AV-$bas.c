/*
 * XREFs of ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180076C78
 * Callers:
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180040CC0 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180047770 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConvertTo@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA_NAEBVJsonValue@@AEAV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180076C48 (-ConvertTo@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA_NAEBVJsonV.c)
 *     ?CacheIKey@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800C9D4C (-CacheIKey@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ?LoadSettingsFromHost@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800EFC80 (-LoadSettingsFromHost@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801057F4 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?PopulateTriggerInfo@CScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x180114FE4 (-PopulateTriggerInfo@CScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV-$vector@UTriggerInfo@@V-$all.c)
 *     ?PopulateTriggerInfoTlg@CScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180115360 (-PopulateTriggerInfoTlg@CScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@EV-$allocator@E@s.c)
 *     ?AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180154550 (-AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@A.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180157264 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NW4SelectorRoute@23@AEAUValueTypePair@@@Z @ 0x180157DBC (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NW4SelectorRoute@23@AEAUValueTypePai.c)
 *     ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@K@Z @ 0x1801586AC (-StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@K@Z.c)
 * Callees:
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180053174 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

char **__fastcall JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(
        __int64 a1,
        JsonValue *a2)
{
  char *v2; // rax
  char **v3; // r8
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = JsonValue::Data(a2, &v5);
  *v3 = v2;
  v3[1] = (char *)((unsigned __int64)v5 >> 1);
  return v3;
}
