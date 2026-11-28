/*
 * XREFs of ?ReportException@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x1800FD4C8
 * Callers:
 *     ?CheckForActionHangs@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D22C (-CheckForActionHangs@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x18000D2B0 (-CheckForEtwIngestionHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@.c)
 *     ?CheckForScenarioManagerThreadHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D360 (-CheckForScenarioManagerThreadHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForUploaderThreadHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D3B4 (-CheckForUploaderThreadHang@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D3FC (-OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?VerifyPermanentThreadsNotExited@CUtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18000D844 (-VerifyPermanentThreadsNotExited@CUtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?VerifyPermanentThreadsHaveExited@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FD608 (-VerifyPermanentThreadsHaveExited@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800347A8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 */

void __fastcall Microsoft::Diagnostics::CUtcWatchdog::ReportException(
        Microsoft::Diagnostics::CUtcWatchdog *this,
        DWORD a2,
        void *a3,
        void *Rip)
{
  int v7; // eax
  LARGE_INTEGER *CurrentProcess; // rax
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp-D0h] BYREF
  _CONTEXT ContextRecord; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+4D8h]

  if ( *((_BYTE *)this + 338) )
  {
    ++*((_DWORD *)this + 85);
  }
  else
  {
    v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(
           HKEY_LOCAL_MACHINE,
           L"%DiagtrackRegistryRoot%\\Volatile",
           (const WCHAR *)L"WatchdogCrashCount",
           *((_DWORD *)this + 28) + 1,
           1u);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x226,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        (const char *)(unsigned int)v7);
    memset(&ContextRecord, 0, sizeof(ContextRecord));
    if ( a3 )
    {
      ContextRecord.ContextFlags = 1048607;
      SuspendThread(a3);
      GetThreadContext(a3, &ContextRecord);
      Rip = (void *)ContextRecord.Rip;
    }
    else
    {
      GetCurrentThread();
      RtlCaptureContext(&ContextRecord);
    }
    memset(&ExceptionRecord.ExceptionFlags, 0, 0x94uLL);
    ExceptionRecord.NumberParameters = 0;
    ExceptionRecord.ExceptionCode = a2;
    ExceptionRecord.ExceptionFlags = 1;
    ExceptionRecord.ExceptionAddress = Rip;
    CurrentProcess = (LARGE_INTEGER *)GetCurrentProcess();
    RtlReportExceptionEx(&ExceptionRecord, &ContextRecord, 8u, CurrentProcess);
  }
}
