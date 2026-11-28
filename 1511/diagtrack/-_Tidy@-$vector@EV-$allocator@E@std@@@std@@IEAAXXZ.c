/*
 * XREFs of ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x18001E654
 * Callers:
 *     ??1CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003540 (--1CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800124E8 (-ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@std@@@std@@@.c)
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1W4TriggerPersistence@@K@Z @ 0x18001AF38 (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV-$basic_string@DU-$char_traits@D.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001DD74 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@AEAKAEAW4TriggerPersistence@@@Z @ 0x18001E480 (-DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV-$basic_string@DU-$ch.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001E600 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x18006108C (-ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@.c)
 *     ??1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007D310 (--1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0EventStoreThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800808E0 (--0EventStoreThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084AC0 (--0TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1EventStoreThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800850B0 (--1EventStoreThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::resize_::_1_::catch$0 @ 0x18008FAE5 (_std--vector_unsigned_char_std--allocator_unsigned_char___--resize_--_1_--catch$0.c)
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::_Construct_unsigned_char_const_____ptr64__::_1_::catch$0 @ 0x18008FF54 (_std--vector_unsigned_char_std--allocator_unsigned_char___--_Construct_unsigned_char_const_____p.c)
 *     _std::vector_double_std::allocator_double___::_Construct_unsigned_char_const_____ptr64__::_1_::catch$0 @ 0x1800986C7 (_std--vector_double_std--allocator_double___--_Construct_unsigned_char_const_____ptr64__--_1_--c.c)
 *     ??1?$vector@EV?$allocator@E@std@@@std@@QEAA@XZ @ 0x1800C0310 (--1-$vector@EV-$allocator@E@std@@@std@@QEAA@XZ.c)
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x1800CC924 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 *     ?RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D6244 (-RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<unsigned char>::_Tidy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
