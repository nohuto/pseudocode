/*
 * XREFs of ?cleanup@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAXXZ @ 0x180039350
 * Callers:
 *     _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_ @ 0x1800C33C0 (_lambda_ef118433b3637342f6c5dfe6692936b5_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??_EDefaultAssocLogging@@UEAAPEAXI@Z @ 0x18004DEA0 (--_EDefaultAssocLogging@@UEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

unsigned int wil::details::static_lazy<FileExplorerLogging>::cleanup()
{
  unsigned int result; // eax
  void *(__fastcall *v1)(DefaultAssocLogging *__hidden, unsigned int); // rax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  result = InitOnceBeginInitialize(&`FileExplorerLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result && !fPending )
  {
    v1 = *(void *(__fastcall **)(DefaultAssocLogging *__hidden, unsigned int))(*(_QWORD *)Context + 24LL);
    if ( v1 == DefaultAssocLogging::`vector deleting destructor' )
      return (unsigned int)DefaultAssocLogging::`vector deleting destructor'((DefaultAssocLogging *)Context, 0);
    else
      return (__int64)v1((DefaultAssocLogging *)Context, 0);
  }
  return result;
}
