/*
 * XREFs of ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180052394
 * Callers:
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K_N@Z @ 0x1800432C0 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K_N@Z.c)
 *     ?GetActiveScenarioList@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAK@Z @ 0x1800AC8B8 (-GetActiveScenarioList@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagDIAGTRACK_SCENARIO_I.c)
 *     ?GetKnownTraceList@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800ACCD8 (-GetKnownTraceList@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@PE.c)
 *     MIDL_user_allocate @ 0x180103530 (MIDL_user_allocate.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__fastcall operator new[](size_t a1, const struct std::nothrow_t *a2)
{
  return operator new(a1, a2);
}
