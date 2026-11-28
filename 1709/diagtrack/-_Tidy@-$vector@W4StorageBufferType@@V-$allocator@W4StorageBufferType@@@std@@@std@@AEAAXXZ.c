/*
 * XREFs of ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64
 * Callers:
 *     _std::vector_enum_StorageBufferType_std::allocator_enum_StorageBufferType___::_Range_construct_or_tidy_enum_StorageBufferType_const_____ptr64__::_1_::catch$43 @ 0x180037B62 (_std--vector_enum_StorageBufferType_std--allocator_enum_StorageBufferType___--_Range_construct_o.c)
 *     ??0DefaultRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKK@Z @ 0x180037D60 (--0DefaultRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@G.c)
 *     ??1?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@QEAA@XZ @ 0x18003820C (--1-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@QEAA@XZ.c)
 *     ??1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038214 (--1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038268 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180038EB8 (-FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z.c)
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::_Range_construct_or_tidy_unsigned_char_____ptr64__::_1_::catch$9 @ 0x18003E665 (_std--vector_unsigned_char_std--allocator_unsigned_char___--_Range_construct_or_tidy_unsigned_ch.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x18003F8C4 (--1DeflateStream@@QEAA@XZ.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003F9C0 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?DeserializeUploadData@RingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@6@AEAV?$vector@EV?$allocator@E@std@@@6@AEAK@Z @ 0x180040144 (-DeserializeUploadData@RingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@AE.c)
 *     ?RecoverDirtyHeaderData@RingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180041394 (-RecoverDirtyHeaderData@RingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVAsimovConstantEventBuffer@23@XZ @ 0x180043FF0 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVAsimovConstantEventBuffer@23@XZ.c)
 *     ??_GTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180064328 (--_GTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@XZ @ 0x1800815D0 (-Finish@InflateStream@@QEAA-AV-$vector@EV-$allocator@E@std@@@std@@XZ.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@PEBE_K@Z @ 0x180084350 (-InflateData@InflateStream@@QEAA-AV-$vector@EV-$allocator@E@std@@@std@@PEBE_K@Z.c)
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x18008FA10 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800A3E94 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?_Destroy@?$_Ref_count_obj@VIoRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800AEFB0 (-_Destroy@-$_Ref_count_obj@VIoRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800C7294 (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@s.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800C7454 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800D994C (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z @ 0x1800E7AE4 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z.c)
 *     ??$_Destroy_range@V?$allocator@VProperty@NetSetup2@@@std@@PEAVProperty@NetSetup2@@@std@@YAXPEAVProperty@NetSetup2@@0AEAU?$_Wrap_alloc@V?$allocator@VProperty@NetSetup2@@@std@@@0@@Z @ 0x1801113D4 (--$_Destroy_range@V-$allocator@VProperty@NetSetup2@@@std@@PEAVProperty@NetSetup2@@@std@@YAXPEAVP.c)
 *     ??_G?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z @ 0x18011177C (--_G-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z.c)
 *     ??1?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801202C8 (--1-$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U-$default_delete@VEventSignatureB.c)
 *     ??R?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@QEBAXPEAVEventSignatureBuilder@Diagnostics@Microsoft@@@Z @ 0x180120C34 (--R-$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@QEBAXPEAVEventSignatureB.c)
 *     ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180135B10 (-ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@ULes.c)
 *     ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x180135E68 (-ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@U.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141414 (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180142394 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x180178D48 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 *     _std::vector_NetSetup2::Property_std::allocator_NetSetup2::Property___::emplace_back__NETSETUPPROPERTY_const_&___ptr64__::_1_::catch$82 @ 0x180179C09 (_std--vector_NetSetup2--Property_std--allocator_NetSetup2--Property___--emplace_bac_ea_180179C09.c)
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::vector_unsigned_char_std::allocator_unsigned_char____::_1_::catch$32 @ 0x180179CDE (_std--vector_unsigned_char_std--allocator_unsigned_char___--vector_unsigned_char_std--allocator_.c)
 *     ?_Change_array@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@AEAAXQEAVProperty@NetSetup2@@_K1@Z @ 0x180179F6C (-_Change_array@-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@NetSetup2@@@std@@@std@@AEAAX.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@PEAVTriggerBuffer@12@@Z @ 0x18017F344 (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@PEAVTriggerBuffer@12@.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<enum StorageBufferType>::_Tidy(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate(v2, *(_QWORD *)(a1 + 16) - (_QWORD)v2, 1uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
