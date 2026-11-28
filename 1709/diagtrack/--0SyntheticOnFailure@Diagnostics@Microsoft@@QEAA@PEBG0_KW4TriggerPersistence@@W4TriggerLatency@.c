/*
 * XREFs of ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x1800E85D8
 * Callers:
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ@Z @ 0x1800EB4F8 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@QEAAJJJ@Z.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK_N@Z @ 0x18010CE74 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18010E86C (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18010F688 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18010FCD4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180110834 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180110F88 (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0ThreadFailureCache@wil@@QEAA@XZ @ 0x1800E8650 (--0ThreadFailureCache@wil@@QEAA@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(__int64 a1, __int64 a2)
{
  char v4; // [rsp+20h] [rbp-28h]
  char v5; // [rsp+28h] [rbp-20h]

  v5 = 0;
  v4 = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(a1, a2, 0x400000000000LL, 0LL, v4, v5);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable';
  std::wstring::wstring((char *)(a1 + 528), L"ErrorCode");
  wil::ThreadFailureCache::ThreadFailureCache((wil::ThreadFailureCache *)(a1 + 560));
  *(_BYTE *)(a1 + 768) = 0;
  return a1;
}
