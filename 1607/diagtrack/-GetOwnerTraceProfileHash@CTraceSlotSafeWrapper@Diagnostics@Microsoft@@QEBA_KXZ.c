/*
 * XREFs of ?GetOwnerTraceProfileHash@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800F06C8
 * Callers:
 *     ?IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0004@@@Z @ 0x1800AD580 (-IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagD.c)
 *     _lambda_0b0cc3e43efad76dbbd6d59675857235_::operator() @ 0x18012B364 (_lambda_0b0cc3e43efad76dbbd6d59675857235_--operator().c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetOwnerTraceProfileHash(
        Microsoft::Diagnostics::CTraceSlotSafeWrapper *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    result = *(_QWORD *)(*(_QWORD *)this + 104LL);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xD6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
      a4);
    return 0LL;
  }
  return result;
}
