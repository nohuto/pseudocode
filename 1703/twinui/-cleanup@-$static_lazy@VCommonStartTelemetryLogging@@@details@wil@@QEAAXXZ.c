/*
 * XREFs of ?cleanup@?$static_lazy@VCommonStartTelemetryLogging@@@details@wil@@QEAAXXZ @ 0x180261404
 * Callers:
 *     _lambda_d4015babfde9ac14d130539030d425b5_::_lambda_invoker_cdecl_ @ 0x18025F330 (_lambda_d4015babfde9ac14d130539030d425b5_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<CommonStartTelemetryLogging>::cleanup(
        wil::details::static_lazy<CommonStartTelemetryLogging> *this)
{
  wil::details::static_lazy<CommonStartTelemetryLogging> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`CommonStartTelemetryLogging::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
