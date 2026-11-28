/*
 * XREFs of ??1?$static_lazy@VCommonStartTelemetryLogging@@@details@wil@@QEAA@XZ @ 0x18012C3F8
 * Callers:
 *     ??__Fwrapper@?1??Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801FE9A0 (--__Fwrapper@-1--Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ??_GErrorHandlingHelpers@wil@@UEAAPEAXI@Z @ 0x18012C040 (--_GErrorHandlingHelpers@wil@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall wil::details::static_lazy<CommonStartTelemetryLogging>::~static_lazy<CommonStartTelemetryLogging>(
        __int64 a1)
{
  unsigned int result; // eax
  wil::ErrorHandlingHelpers *(__fastcall *v2)(wil::ErrorHandlingHelpers *, char); // rax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`CommonStartTelemetryLogging::Instance'::`2'::wrapper,
             1u,
             (PBOOL)&fPending,
             &Context);
  if ( result && !(_DWORD)fPending )
  {
    v2 = *(wil::ErrorHandlingHelpers *(__fastcall **)(wil::ErrorHandlingHelpers *, char))(*(_QWORD *)Context + 24LL);
    if ( v2 == wil::ErrorHandlingHelpers::`scalar deleting destructor' )
      return (unsigned int)wil::ErrorHandlingHelpers::`scalar deleting destructor'(
                             (wil::ErrorHandlingHelpers *)Context,
                             0);
    else
      return (__int64)v2((wil::ErrorHandlingHelpers *)Context, 0);
  }
  return result;
}
