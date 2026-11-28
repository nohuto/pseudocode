/*
 * XREFs of __report_securityfailure @ 0x18008650C
 * Callers:
 *     __report_rangecheckfailure @ 0x1800864F8 (__report_rangecheckfailure.c)
 * Callees:
 *     __raise_securityfailure @ 0x180086390 (__raise_securityfailure.c)
 *     RtlCaptureContext_0 @ 0x180086768 (RtlCaptureContext_0.c)
 */

void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  RtlCaptureContext_0(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_180218490 = retaddr;
  dword_180218480 = -1073740791;
  dword_180218484 = 1;
  dword_180218498 = 1;
  unk_1802184A0 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
