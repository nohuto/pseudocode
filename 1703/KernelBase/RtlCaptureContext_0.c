/*
 * XREFs of RtlCaptureContext_0 @ 0x180086768
 * Callers:
 *     __report_gsfailure @ 0x1800863B0 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x18008650C (__report_securityfailure.c)
 *     _invalid_parameter @ 0x180086670 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}
