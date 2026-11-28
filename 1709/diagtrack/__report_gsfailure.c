/*
 * XREFs of __report_gsfailure @ 0x180005970
 * Callers:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 * Callees:
 *     __raise_securityfailure @ 0x180005908 (__raise_securityfailure.c)
 *     capture_previous_context @ 0x180005A44 (capture_previous_context.c)
 */

void __cdecl __noreturn _report_gsfailure(uintptr_t StackCookie)
{
  DWORD64 retaddr; // [rsp+38h] [rbp+0h]
  uintptr_t v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = StackCookie;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(2u);
  capture_previous_context(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_18026D6C0 = retaddr;
  ContextRecord.Rcx = v2;
  dword_18026D6B0 = -1073740791;
  dword_18026D6B4 = 1;
  dword_18026D6C8 = 1;
  unk_18026D6D0 = 2LL;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
