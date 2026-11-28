/*
 * XREFs of __report_rangecheckfailure @ 0x14002B5D8
 * Callers:
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x1400436EC (-ReadSysProcsFromRegistry@@YAXXZ.c)
 * Callees:
 *     __raise_securityfailure @ 0x14002B420 (__raise_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _IMAGE_RUNTIME_FUNCTION_ENTRY *FunctionEntry; // [rsp+40h] [rbp-38h]
  DWORD64 ControlPc; // [rsp+48h] [rbp-30h]
  unsigned __int64 ImageBase; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+58h] [rbp-20h] BYREF
  PVOID HandlerData; // [rsp+60h] [rbp-18h] BYREF

  RtlCaptureContext(&ContextRecord);
  ControlPc = ContextRecord.Rip;
  FunctionEntry = RtlLookupFunctionEntry(ContextRecord.Rip, &ImageBase, 0LL);
  if ( FunctionEntry )
  {
    RtlVirtualUnwind(0, ImageBase, ControlPc, FunctionEntry, &ContextRecord, &HandlerData, &EstablisherFrame, 0LL);
  }
  else
  {
    ContextRecord.Rip = *(_QWORD *)ContextRecord.Rsp;
    ContextRecord.Rsp += 8LL;
  }
  qword_14008F040 = ContextRecord.Rip;
  dword_14008F030 = -1073740791;
  dword_14008F034 = 1;
  dword_14008F048 = 1;
  qword_14008F050[0] = 8LL;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
