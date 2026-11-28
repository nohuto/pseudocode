/*
 * XREFs of ?cleanup@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAXXZ @ 0x1800BB7E4
 * Callers:
 *     _lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_ @ 0x18010BDC0 (_lambda_02cd3f08fb01f043a1e444c90e659e79_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

int wil::details::static_lazy<DefaultAssocLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`DefaultAssocLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
