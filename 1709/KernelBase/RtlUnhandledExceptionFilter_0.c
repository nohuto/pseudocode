/*
 * XREFs of RtlUnhandledExceptionFilter_0 @ 0x180083EDA
 * Callers:
 *     __raise_securityfailure @ 0x180083AF0 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x180083B10 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall RtlUnhandledExceptionFilter_0(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  return RtlUnhandledExceptionFilter(ExceptionInfo);
}
