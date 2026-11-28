/*
 * XREFs of ?cleanup@?$static_lazy@VBatterySaverDesktopLoggingProvider@@@details@wil@@QEAAXXZ @ 0x180099BD8
 * Callers:
 *     _lambda_34f4470efcff5d258dee0fdf30df764f_::_lambda_invoker_cdecl_ @ 0x180098DA0 (_lambda_34f4470efcff5d258dee0fdf30df764f_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<BatterySaverDesktopLoggingProvider>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`BatterySaverDesktopLoggingProvider::Instance'::`2'::wrapper,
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
