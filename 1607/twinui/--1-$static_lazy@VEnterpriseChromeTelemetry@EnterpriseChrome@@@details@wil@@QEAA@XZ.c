/*
 * XREFs of ??1?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAA@XZ @ 0x1801AA09C
 * Callers:
 *     ??__Fwrapper@?1??Instance@EnterpriseChromeTelemetry@EnterpriseChrome@@KAPEAV12@XZ@YAXXZ @ 0x1801FE960 (--__Fwrapper@-1--Instance@EnterpriseChromeTelemetry@EnterpriseChrome@@KAPEAV12@XZ@YAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::~static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>(
        __int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper,
             1u,
             (PBOOL)&fPending,
             &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
