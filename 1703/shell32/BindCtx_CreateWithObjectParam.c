/*
 * XREFs of BindCtx_CreateWithObjectParam @ 0x1800BB0BC
 * Callers:
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x18003EE90 (-Init@CDefView@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x1801D3ABC (-_ReInitialize@CDefView@@AEAAJXZ.c)
 * Callees:
 *     BindCtx_AddObjectParam_2 @ 0x1800E1F4C (BindCtx_AddObjectParam_2.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam(__int64 a1, __int64 a2, LPBC *a3)
{
  HRESULT v5; // ebx
  LPBC v6; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = CreateBindCtx(0, &ppbc);
  if ( v5 >= 0 )
  {
    v5 = BindCtx_AddObjectParam_2(ppbc, L"ProgressAggregatorProvider", a2);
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
