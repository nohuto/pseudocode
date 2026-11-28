/*
 * XREFs of ?cleanup@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAXXZ @ 0x1802A2D28
 * Callers:
 *     _lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_ @ 0x18029C740 (_lambda_3a0ae175e15b5b42d79e5d39f6a32223_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<InputDial::InputDialTelemetry>::cleanup(
        wil::details::static_lazy<InputDial::InputDialTelemetry> *this)
{
  wil::details::static_lazy<InputDial::InputDialTelemetry> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`InputDial::InputDialTelemetry::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
