/*
 * XREFs of sub_18014AE08 @ 0x18014AE08
 * Callers:
 *     sub_18024D2B4 @ 0x18024D2B4 (sub_18024D2B4.c)
 * Callees:
 *     __raise_securityfailure @ 0x18014AC48 (__raise_securityfailure.c)
 */

BOOL sub_18014AE08()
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
  qword_18075E930 = ContextRecord.Rip;
  dword_18075E920 = -1073740791;
  dword_18075E924 = 1;
  dword_18075E938 = 1;
  qword_18075E940[0] = 8LL;
  return _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
