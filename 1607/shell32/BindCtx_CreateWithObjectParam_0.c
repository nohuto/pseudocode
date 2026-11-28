/*
 * XREFs of BindCtx_CreateWithObjectParam_0 @ 0x18005B850
 * Callers:
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x1800B9A78 (-Init@CDefView@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x18028D100 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 * Callees:
 *     BindCtx_AddObjectParam_3 @ 0x18014528C (BindCtx_AddObjectParam_3.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_0(__int64 a1, __int64 a2, LPBC *a3)
{
  HRESULT v5; // ebx
  LPBC v6; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = CreateBindCtx(0, &ppbc);
  if ( v5 >= 0 )
  {
    v5 = BindCtx_AddObjectParam_3(ppbc, L"ProgressAggregatorProvider", a2);
    if ( v5 >= 0 )
    {
      v6 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v6->lpVtbl->AddRef)(v6);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v5;
}
