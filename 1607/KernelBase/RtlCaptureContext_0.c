/*
 * XREFs of RtlCaptureContext_0 @ 0x18007A050
 * Callers:
 *     __report_gsfailure @ 0x180079C60 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x180079DCC (__report_securityfailure.c)
 *     _invalid_parameter @ 0x180079F40 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}
