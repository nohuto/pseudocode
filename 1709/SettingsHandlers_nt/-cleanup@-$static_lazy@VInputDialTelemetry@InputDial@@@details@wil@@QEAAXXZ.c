/*
 * XREFs of ?cleanup@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAXXZ @ 0x1801C2110
 * Callers:
 *     _lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_ @ 0x1801BCDC0 (_lambda_3a0ae175e15b5b42d79e5d39f6a32223_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<InputDial::InputDialTelemetry>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`InputDial::InputDialTelemetry::Instance'::`2'::wrapper,
             1u,
             (PBOOL)&fPending,
             &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
