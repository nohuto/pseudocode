/*
 * XREFs of __raise_securityfailure @ 0x1800FE788
 * Callers:
 *     __report_gsfailure @ 0x1800FE7C0 (__report_gsfailure.c)
 *     __report_rangecheckfailure @ 0x1800FE934 (__report_rangecheckfailure.c)
 * Callees:
 *     <none>
 */

void __fastcall _raise_securityfailure(_EXCEPTION_POINTERS *ExceptionPointers)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(0LL);
  UnhandledExceptionFilter(ExceptionPointers);
  CurrentProcess = GetCurrentProcess();
  TerminateProcess(CurrentProcess, 0xC0000409);
}
