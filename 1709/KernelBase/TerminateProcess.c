/*
 * XREFs of TerminateProcess @ 0x180079270
 * Callers:
 *     RaiseFailFastException @ 0x180006C00 (RaiseFailFastException.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800D9D90 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 *     UnhandledExceptionFilter @ 0x1800E8CB0 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall TerminateProcess(HANDLE hProcess, UINT uExitCode)
{
  int v4; // eax

  if ( hProcess )
  {
    RtlReportSilentProcessExit(hProcess, uExitCode);
    v4 = NtTerminateProcess(hProcess, uExitCode);
    if ( v4 >= 0 )
      return 1;
    BaseSetLastNTError(v4);
  }
  else
  {
    RtlSetLastWin32Error(6u);
  }
  return 0;
}
