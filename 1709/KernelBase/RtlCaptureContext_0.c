/*
 * XREFs of RtlCaptureContext_0 @ 0x180083EC8
 * Callers:
 *     __report_gsfailure @ 0x180083B10 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x180083C6C (__report_securityfailure.c)
 *     _invalid_parameter @ 0x180083DD0 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}
