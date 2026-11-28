/*
 * XREFs of ?StartAutoTraces@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EF728
 * Callers:
 *     ?OnEndScenarioParsing@CTraceManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180005B44 (-OnEndScenarioParsing@CTraceManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180005FF0 (-CancelTracingHelper@CTraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?OnServiceStartup@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EF69C (-OnServiceStartup@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceManager::StartAutoTraces(Microsoft::Diagnostics::CTraceManager *this)
{
  char *v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v1 = (char *)this + 8;
  v2 = 3LL;
  do
  {
    v3 = *(_QWORD *)v1;
    if ( *(_BYTE *)(*(_QWORD *)v1 + 381LL) )
    {
      v6 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v3 + 16LL))(
             v3,
             &GUID_NULL,
             &GUID_NULL,
             &v6);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1D9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
          (const char *)(unsigned int)v4);
    }
    v1 += 8;
    --v2;
  }
  while ( v2 );
}
