/*
 * XREFs of ?_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1803B0F9C
 * Callers:
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803B0DC8 (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 * Callees:
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 */

__int64 __fastcall CTaskbandPin::_GetShellItem(IBindCtx *this, const unsigned __int16 *a2, struct IShellItem **a3)
{
  int v5; // esi
  IBindCtx *v6; // rdi
  IBindCtx *pbc; // [rsp+30h] [rbp+8h] BYREF

  pbc = this;
  *a3 = 0LL;
  v5 = BindCtx_CreateWithObjectParam(L"Don't Translate Aliases", 0LL, &pbc);
  if ( v5 >= 0 )
  {
    v6 = pbc;
    v5 = SHCreateItemFromParsingName(a2, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a3);
    ((void (__fastcall *)(IBindCtx *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v5;
}
