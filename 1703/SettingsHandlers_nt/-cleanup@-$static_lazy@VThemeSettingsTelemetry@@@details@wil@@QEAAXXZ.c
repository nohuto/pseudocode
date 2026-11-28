/*
 * XREFs of ?cleanup@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAAXXZ @ 0x180173D9C
 * Callers:
 *     _lambda_216a908e562374e75946d2a70ed63b6e_::_lambda_invoker_cdecl_ @ 0x180168750 (_lambda_216a908e562374e75946d2a70ed63b6e_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<ThemeSettingsTelemetry>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(&`ThemeSettingsTelemetry::Instance'::`2'::wrapper, 1u, (PBOOL)&fPending, &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
  return result;
}
