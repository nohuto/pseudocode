/*
 * XREFs of ?cleanup@?$static_lazy@VCBSWrappersTelemetryProvider@@@details@wil@@QEAAXXZ @ 0x180129638
 * Callers:
 *     _lambda_91cf5af05c61b884887974dc249a8247_::_lambda_invoker_cdecl_ @ 0x18011DE70 (_lambda_91cf5af05c61b884887974dc249a8247_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<CBSWrappersTelemetryProvider>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`CBSWrappersTelemetryProvider::Instance'::`2'::wrapper,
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
