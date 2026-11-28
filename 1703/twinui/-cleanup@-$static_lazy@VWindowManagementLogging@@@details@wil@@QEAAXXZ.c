/*
 * XREFs of ?cleanup@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAXXZ @ 0x180202120
 * Callers:
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_ @ 0x1801FF910 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<WindowManagementLogging>::cleanup(
        wil::details::static_lazy<WindowManagementLogging> *this)
{
  wil::details::static_lazy<WindowManagementLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
