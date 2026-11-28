/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x1800171BC
 * Callers:
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18000A198 (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014AB8 (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x180017154 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@_K@Z.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z @ 0x18001D06C (-ConfigureSettingsTimers@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N00@Z.c)
 *     ?CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ @ 0x180084DA4 (-CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ.c)
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x180086AAC (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
 *     ?message@_Generic_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x1800B6F70 (-message@_Generic_error_category@std@@UEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ?message@_Iostream_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x1800B6FB0 (-message@_Iostream_error_category@std@@UEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     ?message@_System_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z @ 0x1800B6FF0 (-message@_System_error_category@std@@UEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 *     RunDll32Main @ 0x1800BB0E0 (RunDll32Main.c)
 *     ?CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800D13D8 (-CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@K@Z @ 0x1800D7288 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@K@Z.c)
 *     ?Execute@CDelayAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F5E70 (-Execute@CDelayAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18010B438 (-name@locale@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x1800171EC (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 */

__int64 __fastcall std::string::string(__int64 a1)
{
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 15LL;
  *(_BYTE *)a1 = 0;
  std::string::assign();
  return a1;
}
