/*
 * XREFs of ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180039DE4
 * Callers:
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1K@Z @ 0x1800399F0 (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV-$basic_string@DU-$char_traits@D.c)
 *     ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@AEAK@Z @ 0x180039B54 (-DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV-$basic_string@DU-$ch.c)
 *     ??0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@12@@Z @ 0x18003D4B0 (--0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@.c)
 *     ?ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800BAEB0 (-ReadBytesFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@EV-$allocator@E@std@@@std@@@.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x180039EF4 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 */

_QWORD *__fastcall std::vector<unsigned char>::operator=(_QWORD *a1, _QWORD *a2)
{
  if ( a1 != a2 )
  {
    std::vector<unsigned char>::_Tidy(a1);
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  return a1;
}
