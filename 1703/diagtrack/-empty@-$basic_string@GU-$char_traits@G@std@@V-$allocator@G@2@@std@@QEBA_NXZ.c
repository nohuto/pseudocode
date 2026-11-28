/*
 * XREFs of ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NXZ @ 0x180046C0C
 * Callers:
 *     ??0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z @ 0x18000F9A0 (--0CTraceSlot@Diagnostics@Microsoft@@QEAA@W4TraceSlotType@12@_N@Z.c)
 *     ?CheckForUpdatedVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800199EC (-CheckForUpdatedVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18012FF84 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScen.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180130D78 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@$$CBVIS.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall std::wstring::empty(__int64 a1)
{
  return *(_QWORD *)(a1 + 16) == 0LL;
}
