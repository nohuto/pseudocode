/*
 * XREFs of _lambda_8d5ca15cf69e69dee1fdb0dcddeb1e66_::_lambda_invoker_cdecl_ @ 0x18008D9D0
 * Callers:
 *     <none>
 * Callees:
 *     ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x1800880F0 (--_EFileExplorerTelemetry@@UEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_8d5ca15cf69e69dee1fdb0dcddeb1e66_::_lambda_invoker_cdecl_()
{
  FileExplorerTelemetry *(__fastcall *v0)(FileExplorerTelemetry *, char); // rax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( InitOnceBeginInitialize(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 1u, &fPending, &Context)
    && !fPending )
  {
    v0 = *(FileExplorerTelemetry *(__fastcall **)(FileExplorerTelemetry *, char))(*(_QWORD *)Context + 24LL);
    if ( v0 == FileExplorerTelemetry::`vector deleting destructor' )
      FileExplorerTelemetry::`vector deleting destructor'((FileExplorerTelemetry *)Context, 0);
    else
      v0((FileExplorerTelemetry *)Context, 0);
  }
}
