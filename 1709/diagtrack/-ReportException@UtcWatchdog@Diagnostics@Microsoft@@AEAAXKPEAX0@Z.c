/*
 * XREFs of ?ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x18002235C
 * Callers:
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800217E4 (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180021B30 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?CheckForWindowHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAX_KKPEAX@Z @ 0x180022190 (-CheckForWindowHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAX_KKPEAX@Z.c)
 *     ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEBDK_NK@Z @ 0x180022224 (-CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEBDK_NK@Z.c)
 *     ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NPEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x18002225C (-IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NPEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18002ADE8 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800326F4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::ReportException(
        Microsoft::Diagnostics::UtcWatchdog *this,
        DWORD a2,
        HANDLE CurrentThread,
        void *Rip)
{
  unsigned int v4; // eax
  LARGE_INTEGER *CurrentProcess; // rax
  int v6; // [rsp+30h] [rbp-598h]
  DWORD v7; // [rsp+38h] [rbp-590h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+50h] [rbp-578h] BYREF
  _CONTEXT ContextRecord; // [rsp+F0h] [rbp-4D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+0h]

  v4 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\Volatile",
         L"WatchdogCrashCount",
         *((_DWORD *)this + 74) + 1,
         1u);
  v6 = wil::verify_hresult<long>(v4);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      727LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      (const char *)(unsigned int)v6);
  memset(&ContextRecord, 0, sizeof(ContextRecord));
  if ( CurrentThread )
  {
    ContextRecord.ContextFlags = 1048607;
    SuspendThread(CurrentThread);
    GetThreadContext(CurrentThread, &ContextRecord);
    Rip = (void *)ContextRecord.Rip;
  }
  else
  {
    CurrentThread = GetCurrentThread();
    RtlCaptureContext(&ContextRecord);
  }
  memset(&ExceptionRecord, 0, sizeof(ExceptionRecord));
  if ( a2 )
  {
    ExceptionRecord.ExceptionCode = a2;
  }
  else
  {
    if ( CurrentThread )
      v7 = -805306369;
    else
      v7 = -536870913;
    ExceptionRecord.ExceptionCode = v7;
  }
  ExceptionRecord.ExceptionFlags = 1;
  ExceptionRecord.ExceptionAddress = Rip;
  ExceptionRecord.NumberParameters = 0;
  CurrentProcess = (LARGE_INTEGER *)GetCurrentProcess();
  RtlReportExceptionEx(&ExceptionRecord, &ContextRecord, 8u, CurrentProcess);
}
