/*
 * XREFs of ?Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800190B0
 * Callers:
 *     ?CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18000F730 (-CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?ForceCancelTracing@CTraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000FDB0 (-ForceCancelTracing@CTraceSlot@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180147A28 (-UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     wil::details::ScopeExitFn__lambda_4d5625fd4539a2cbd638db0652362243___::_ScopeExitFn__lambda_4d5625fd4539a2cbd638db0652362243___ @ 0x18015006C (wil--details--ScopeExitFn__lambda_4d5625fd4539a2cbd638db0652362243___--_ScopeExitFn__lambda_4d56.c)
 *     ?OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z @ 0x180150314 (-OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CRunningTraceInfo::Clear(Microsoft::Diagnostics::CRunningTraceInfo *this)
{
  *((_QWORD *)this + 2) = 0LL;
  *(GUID *)this = GUID_NULL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_WORD *)this + 26) = 0;
  Microsoft::Diagnostics::CRunningTraceInfo::RemoveFromRegistry(this);
}
