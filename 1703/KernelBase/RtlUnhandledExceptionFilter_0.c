/*
 * XREFs of RtlUnhandledExceptionFilter_0 @ 0x18008677A
 * Callers:
 *     __raise_securityfailure @ 0x180086390 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x1800863B0 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall RtlUnhandledExceptionFilter_0(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  return RtlUnhandledExceptionFilter(ExceptionInfo);
}
