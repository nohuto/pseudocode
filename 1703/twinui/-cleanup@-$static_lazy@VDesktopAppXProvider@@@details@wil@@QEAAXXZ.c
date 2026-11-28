/*
 * XREFs of ?cleanup@?$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAXXZ @ 0x1801FA5B8
 * Callers:
 *     _lambda_7d47696adb3c506dad77b6b0f3bb8e0c_::_lambda_invoker_cdecl_ @ 0x1801F6120 (_lambda_7d47696adb3c506dad77b6b0f3bb8e0c_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<DesktopAppXProvider>::cleanup(
        wil::details::static_lazy<DesktopAppXProvider> *this)
{
  wil::details::static_lazy<DesktopAppXProvider> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`DesktopAppXProvider::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
