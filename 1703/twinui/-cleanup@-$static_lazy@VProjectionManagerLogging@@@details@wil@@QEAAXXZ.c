/*
 * XREFs of ?cleanup@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAXXZ @ 0x1803C8C04
 * Callers:
 *     _lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_ @ 0x1803BFF20 (_lambda_f91caad204f685e449df192ad7a6bc04_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<ProjectionManagerLogging>::cleanup(
        wil::details::static_lazy<ProjectionManagerLogging> *this)
{
  wil::details::static_lazy<ProjectionManagerLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`ProjectionManagerLogging::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
