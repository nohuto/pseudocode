/*
 * XREFs of __raise_securityfailure @ 0x1800786A4
 * Callers:
 *     __report_gsfailure @ 0x180078710 (__report_gsfailure.c)
 * Callees:
 *     __crt_debugger_hook @ 0x180079508 (__crt_debugger_hook.c)
 */

BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  dword_18024B870 = IsDebuggerPresent();
  _crt_debugger_hook(1LL);
  SetUnhandledExceptionFilter(0LL);
  UnhandledExceptionFilter(ExceptionInfo);
  if ( !dword_18024B870 )
    _crt_debugger_hook(1LL);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}
