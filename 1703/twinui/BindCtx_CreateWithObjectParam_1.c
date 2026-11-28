/*
 * XREFs of BindCtx_CreateWithObjectParam_1 @ 0x18039E8FC
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x1803A4344 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_1 @ 0x18039E818 (BindCtx_AddObjectParam_1.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_1(IBindCtx *punkRegister, IUnknown *ppbcOut, IBindCtx **pszRegister)
{
  int v5; // ebx
  IBindCtx *v6; // rcx
  IBindCtx *pbc; // [rsp+30h] [rbp+8h] BYREF

  pbc = punkRegister;
  *pszRegister = 0LL;
  v5 = CreateBindCtx(0, &pbc);
  if ( v5 >= 0 )
  {
    v5 = BindCtx_AddObjectParam_1(pbc, L"StreamedFileDataRequestSync", ppbcOut);
    if ( v5 >= 0 )
    {
      v6 = pbc;
      *pszRegister = pbc;
      v6->AddRef(v6);
    }
    pbc->Release(pbc);
  }
  return (unsigned int)v5;
}
