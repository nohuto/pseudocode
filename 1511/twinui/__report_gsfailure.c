/*
 * XREFs of __report_gsfailure @ 0x18014AC90
 * Callers:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 * Callees:
 *     __raise_securityfailure @ 0x18014AC48 (__raise_securityfailure.c)
 */

void __cdecl __noreturn _report_gsfailure(uintptr_t _StackCookie)
{
  _IMAGE_RUNTIME_FUNCTION_ENTRY *FunctionEntry; // [rsp+40h] [rbp-48h]
  DWORD64 ControlPc; // [rsp+48h] [rbp-40h]
  unsigned __int64 ImageBase; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+58h] [rbp-30h] BYREF
  PVOID HandlerData[5]; // [rsp+60h] [rbp-28h] BYREF

  RtlCaptureContext(&ContextRecord);
  ControlPc = ContextRecord.Rip;
  FunctionEntry = RtlLookupFunctionEntry(ContextRecord.Rip, &ImageBase, 0LL);
  if ( FunctionEntry )
  {
    RtlVirtualUnwind(0, ImageBase, ControlPc, FunctionEntry, &ContextRecord, HandlerData, &EstablisherFrame, 0LL);
  }
  else
  {
    ContextRecord.Rip = *(_QWORD *)ContextRecord.Rsp;
    ContextRecord.Rsp += 8LL;
  }
  qword_18075E930 = ContextRecord.Rip;
  ContextRecord.Rcx = _StackCookie;
  dword_18075E920 = -1073740791;
  dword_18075E924 = 1;
  dword_18075E938 = 3;
  qword_18075E940[0] = 2LL;
  qword_18075E940[1] = _security_cookie;
  qword_18075E940[2] = qword_180759000;
  HandlerData[2] = (PVOID)qword_180759000;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
