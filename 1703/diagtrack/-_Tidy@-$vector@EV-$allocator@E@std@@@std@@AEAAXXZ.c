/*
 * XREFs of ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180021F48
 * Callers:
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x18001EA98 (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x18001F348 (--1DeflateStream@@QEAA@XZ.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180021E70 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@6@AEAV?$vector@EV?$allocator@E@std@@@6@AEAK@Z @ 0x18005C074 (-DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@A.c)
 *     ??1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005C2C4 (--1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005C3E0 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@12@@Z @ 0x1800666CC (--0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@.c)
 *     ??1?$vector@EV?$allocator@E@std@@@std@@QEAA@XZ @ 0x1800C8A00 (--1-$vector@EV-$allocator@E@std@@@std@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VCEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VCEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CC1F0 (--1-$unique_ptr@VCEventSignatureBuilder@Diagnostics@Microsoft@@U-$default_delete@VCEventSignatur.c)
 *     ?RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D1A0C (-RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??_GCTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800E41D8 (--_GCTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?_Destroy@?$_Ref_count_obj@VCIoRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180104D80 (-_Destroy@-$_Ref_count_obj@VCIoRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x18010CB74 (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@s.c)
 *     ?ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x18010CD34 (-ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@.c)
 *     ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVCScenarioInst@23@@Z @ 0x180118130 (-GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AE.c)
 *     ??4?$unique_ptr@VCEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VCEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180153FA8 (--4-$unique_ptr@VCEventSignatureBuilder@Diagnostics@Microsoft@@U-$default_delete@VCEventSignatur.c)
 *     ??_GCEventSignatureBuilder@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180154214 (--_GCEventSignatureBuilder@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x18016D288 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<unsigned char>::_Tidy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate(v2, *(_QWORD *)(a1 + 16) - (_QWORD)v2, 1uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
