/*
 * XREFs of RtlCaptureContext_0 @ 0x180079E38
 * Callers:
 *     __report_gsfailure @ 0x180079A30 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x180079B98 (__report_securityfailure.c)
 *     _invalid_parameter @ 0x180079D10 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}
