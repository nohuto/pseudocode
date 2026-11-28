/*
 * XREFs of ?cleanup@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAXXZ @ 0x1802511F0
 * Callers:
 *     _lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_ @ 0x18024F380 (_lambda_5a0013c50c148aff44cd9cb1457108f6_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<EdgeTelemetry>::cleanup(wil::details::static_lazy<EdgeTelemetry> *this)
{
  wil::details::static_lazy<EdgeTelemetry> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
