/*
 * XREFs of __raise_securityfailure @ 0x18014AC48
 * Callers:
 *     __report_gsfailure @ 0x18014AC90 (__report_gsfailure.c)
 *     sub_18014AE08 @ 0x18014AE08 (sub_18014AE08.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(0LL);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}
