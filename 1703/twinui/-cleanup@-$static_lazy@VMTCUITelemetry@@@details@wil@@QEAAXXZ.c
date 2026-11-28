/*
 * XREFs of ?cleanup@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAAXXZ @ 0x18049D988
 * Callers:
 *     _lambda_dcf3e66f54dec85b91ad139d3613292a_::_lambda_invoker_cdecl_ @ 0x18049B050 (_lambda_dcf3e66f54dec85b91ad139d3613292a_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<MTCUITelemetry>::cleanup(wil::details::static_lazy<MTCUITelemetry> *this)
{
  wil::details::static_lazy<MTCUITelemetry> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
