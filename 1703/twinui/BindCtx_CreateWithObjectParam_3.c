/*
 * XREFs of BindCtx_CreateWithObjectParam_3 @ 0x1803AD19C
 * Callers:
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1803AFF4C (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1803BAFB0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_3 @ 0x1803AD0C0 (BindCtx_AddObjectParam_3.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_3(const wchar_t *pszRegister, IBindCtx *ppbcOut, IBindCtx **a3)
{
  int v5; // ebx
  CDummyUnknown *v6; // r8
  IBindCtx *v7; // rcx
  IBindCtx *pbc; // [rsp+38h] [rbp+10h] BYREF

  pbc = ppbcOut;
  *a3 = 0LL;
  v5 = CreateBindCtx(0, &pbc);
  if ( v5 >= 0 )
  {
    v5 = BindCtx_AddObjectParam_3(pbc, pszRegister, v6);
    if ( v5 >= 0 )
    {
      v7 = pbc;
      *a3 = pbc;
      v7->AddRef(v7);
    }
    pbc->Release(pbc);
  }
  return (unsigned int)v5;
}
