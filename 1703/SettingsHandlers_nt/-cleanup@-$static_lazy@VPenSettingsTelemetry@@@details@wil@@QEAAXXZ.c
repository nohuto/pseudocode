/*
 * XREFs of ?cleanup@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAAXXZ @ 0x1801C00B8
 * Callers:
 *     _lambda_8d9dd6361aec234160fdb7676f9b4750_::_lambda_invoker_cdecl_ @ 0x1801BDDB0 (_lambda_8d9dd6361aec234160fdb7676f9b4750_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<PenSettingsTelemetry>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(&`PenSettingsTelemetry::Instance'::`2'::wrapper, 1u, (PBOOL)&fPending, &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
