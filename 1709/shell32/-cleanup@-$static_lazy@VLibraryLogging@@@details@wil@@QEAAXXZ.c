/*
 * XREFs of ?cleanup@?$static_lazy@VLibraryLogging@@@details@wil@@QEAAXXZ @ 0x18045B0DC
 * Callers:
 *     _lambda_346749b092d2d5c5bc6a30742eec3ae8_::_lambda_invoker_cdecl_ @ 0x180458F00 (_lambda_346749b092d2d5c5bc6a30742eec3ae8_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

int wil::details::static_lazy<LibraryLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`LibraryLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
