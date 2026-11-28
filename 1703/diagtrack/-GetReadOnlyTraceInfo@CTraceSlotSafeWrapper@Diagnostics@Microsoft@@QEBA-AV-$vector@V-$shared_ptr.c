/*
 * XREFs of ?GetReadOnlyTraceInfo@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180144964
 * Callers:
 *     ?GetKnownTraceList@CUtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800F900C (-GetKnownTraceList@CUtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PE.c)
 * Callees:
 *     ?GetReadOnlyTraceInfo@CTraceSlot@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180146240 (-GetReadOnlyTraceInfo@CTraceSlot@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@$$CBUCache.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetReadOnlyTraceInfo(_QWORD *a1, _QWORD *a2)
{
  const char *v3; // r9
  _QWORD *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CTraceSlot::GetReadOnlyTraceInfo(*a1);
    result = a2;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x43,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
      v3);
    result = a2;
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  return result;
}
