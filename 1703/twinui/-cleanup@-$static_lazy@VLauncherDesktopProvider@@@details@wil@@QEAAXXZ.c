/*
 * XREFs of ?cleanup@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAXXZ @ 0x1801BA0BC
 * Callers:
 *     _lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_ @ 0x1801B7A40 (_lambda_c5d369228804ab8a268c6f868244a065_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::static_lazy<LauncherDesktopProvider>::cleanup(
        wil::details::static_lazy<LauncherDesktopProvider> *this)
{
  wil::details::static_lazy<LauncherDesktopProvider> *pending; // [rsp+30h] [rbp+8h] BYREF
  void *pVoid; // [rsp+38h] [rbp+10h] BYREF

  pending = this;
  if ( InitOnceBeginInitialize(&`LauncherDesktopProvider::Instance'::`2'::wrapper, 1u, (PBOOL)&pending, &pVoid) )
  {
    if ( !(_DWORD)pending )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)pVoid + 24LL))(pVoid, 0LL);
  }
}
