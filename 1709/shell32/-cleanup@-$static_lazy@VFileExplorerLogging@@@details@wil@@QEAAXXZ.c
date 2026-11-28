/*
 * XREFs of ?cleanup@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAXXZ @ 0x1800ACC54
 * Callers:
 *     _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_ @ 0x18008CC00 (_lambda_ef118433b3637342f6c5dfe6692936b5_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x1800880F0 (--_EFileExplorerTelemetry@@UEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

unsigned int wil::details::static_lazy<FileExplorerLogging>::cleanup()
{
  unsigned int result; // eax
  FileExplorerTelemetry *(__fastcall *v1)(FileExplorerTelemetry *, char); // rax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`FileExplorerLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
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
