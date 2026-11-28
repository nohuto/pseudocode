/*
 * XREFs of ?cleanup@?$static_lazy@VShell32Logging@@@details@wil@@QEAAXXZ @ 0x1800AFDB8
 * Callers:
 *     _lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_ @ 0x18008DAC0 (_lambda_1bd6615276618dee6017feb101444b78_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x1800880F0 (--_EFileExplorerTelemetry@@UEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

unsigned int wil::details::static_lazy<Shell32Logging>::cleanup()
{
  unsigned int result; // eax
  FileExplorerTelemetry *(__fastcall *v1)(FileExplorerTelemetry *, char); // rax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`Shell32Logging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result && !fPending )
  {
    v1 = *(FileExplorerTelemetry *(__fastcall **)(FileExplorerTelemetry *, char))(*(_QWORD *)Context + 24LL);
    if ( v1 == FileExplorerTelemetry::`vector deleting destructor' )
      return (unsigned int)FileExplorerTelemetry::`vector deleting destructor'((FileExplorerTelemetry *)Context, 0);
    else
      return (__int64)v1((FileExplorerTelemetry *)Context, 0);
  }
  return result;
}
