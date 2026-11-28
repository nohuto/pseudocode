/*
 * XREFs of ?cleanup@?$static_lazy@VAccessibilitySettingsTraceLogging@@@details@wil@@QEAAXXZ @ 0x180071480
 * Callers:
 *     _lambda_91053f1c33a8d60f5c719a7612d63ba1_::_lambda_invoker_cdecl_ @ 0x18006A760 (_lambda_91053f1c33a8d60f5c719a7612d63ba1_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall wil::details::static_lazy<AccessibilitySettingsTraceLogging>::cleanup(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`AccessibilitySettingsTraceLogging::Instance'::`2'::wrapper,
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
