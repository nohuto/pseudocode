/*
 * XREFs of ?cleanup@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAXXZ @ 0x1800921C4
 * Callers:
 *     _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_ @ 0x1800C2F60 (_lambda_3985698d72c080382b38ab1d00b66293_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??_EDefaultAssocLogging@@UEAAPEAXI@Z @ 0x18004DEA0 (--_EDefaultAssocLogging@@UEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

unsigned int wil::details::static_lazy<OpenWithLogging>::cleanup()
{
  unsigned int result; // eax
  DefaultAssocLogging *(__fastcall *v1)(DefaultAssocLogging *, char); // rax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result && !fPending )
  {
    v1 = *(DefaultAssocLogging *(__fastcall **)(DefaultAssocLogging *, char))(*(_QWORD *)Context + 24LL);
    if ( v1 == DefaultAssocLogging::`vector deleting destructor' )
      return (unsigned int)DefaultAssocLogging::`vector deleting destructor'((DefaultAssocLogging *)Context, 0);
    else
      return (__int64)v1((DefaultAssocLogging *)Context, 0);
  }
  return result;
}
