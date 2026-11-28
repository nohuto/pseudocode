/*
 * XREFs of ?_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1803C89A0
 * Callers:
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803C87D4 (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_21 @ 0x180497DE4 (BindCtx_AddObjectParam_21.c)
 */

__int64 __fastcall CTaskbandPin::_GetShellItem(CTaskbandPin *this, const unsigned __int16 *a2, struct IShellItem **a3)
{
  IBindCtx *v5; // rdi
  HRESULT v6; // ebx
  LPBC ppbc; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = 0LL;
  v6 = CreateBindCtx(0, &ppbc);
  if ( v6 >= 0 )
  {
    v6 = BindCtx_AddObjectParam_21(ppbc);
    if ( v6 >= 0 )
    {
      v5 = ppbc;
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->AddRef)(ppbc);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  if ( v6 >= 0 )
  {
    v6 = SHCreateItemFromParsingName(a2, v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a3);
    ((void (__fastcall *)(IBindCtx *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)v6;
}
