/*
 * XREFs of __report_gsfailure @ 0x1800FE7C0
 * Callers:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 * Callees:
 *     __raise_securityfailure @ 0x1800FE788 (__raise_securityfailure.c)
 */

void __fastcall __noreturn _report_gsfailure(unsigned __int64 StackCookie)
{
  PRUNTIME_FUNCTION FunctionEntry; // [rsp+40h] [rbp-48h]
  ULONG64 ControlPc; // [rsp+48h] [rbp-40h]
  unsigned __int64 ImageBase; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+58h] [rbp-30h] BYREF
  void *HandlerData; // [rsp+60h] [rbp-28h] BYREF
  unsigned __int64 cookie[4]; // [rsp+68h] [rbp-20h]

  RtlCaptureContext(&GS_ContextRecord);
  ControlPc = GS_ContextRecord.Rip;
  FunctionEntry = RtlLookupFunctionEntry(GS_ContextRecord.Rip, &ImageBase, 0LL);
  if ( FunctionEntry )
  {
    RtlVirtualUnwind(0, ImageBase, ControlPc, FunctionEntry, &GS_ContextRecord, &HandlerData, &EstablisherFrame, 0LL);
  }
  else
  {
    GS_ContextRecord.Rip = *(_QWORD *)GS_ContextRecord.Rsp;
    GS_ContextRecord.Rsp += 8LL;
  }
  GS_ExceptionRecord.ExceptionAddress = (void *)GS_ContextRecord.Rip;
  GS_ContextRecord.Rcx = StackCookie;
  GS_ExceptionRecord.ExceptionCode = -1073740791;
  GS_ExceptionRecord.ExceptionFlags = 1;
  GS_ExceptionRecord.NumberParameters = 3;
  GS_ExceptionRecord.ExceptionInformation[0] = 2LL;
  GS_ExceptionRecord.ExceptionInformation[1] = _security_cookie;
  GS_ExceptionRecord.ExceptionInformation[2] = _security_cookie_complement;
  cookie[1] = _security_cookie_complement;
  _raise_securityfailure(&GS_ExceptionPointers);
}
