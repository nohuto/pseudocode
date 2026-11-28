/*
 * XREFs of ?Clear@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800378F8
 * Callers:
 *     ?ForceCancelTracing@CTraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x180005F44 (-ForceCancelTracing@CTraceSlot@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180005FF0 (-CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F3648 (-UnthrottleSlot@CTraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??1?$ScopeExitFn@V_lambda_a7ab45acc4a3a48734fe1c0ef6014968_@@@details@wil@@QEAA@XZ @ 0x1800F9514 (--1-$ScopeExitFn@V_lambda_a7ab45acc4a3a48734fe1c0ef6014968_@@@details@wil@@QEAA@XZ.c)
 *     ?OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z @ 0x1800F97EC (-OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z.c)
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
