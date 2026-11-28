/*
 * XREFs of BindCtx_CreateWithObjectParam_0 @ 0x180395C9C
 * Callers:
 *     ?AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFileResult@Provider@Pickers@45@@Z @ 0x180390000 (-AddFile@CFileOpenPickerUIBase@@UEAAJPEAUHSTRING__@@PEAUIStorageFile@Storage@Windows@@PEAW4AddFi.c)
 *     ?v_OnCompleted@CCurrentLocationRequest@@EEAAJXZ @ 0x180393670 (-v_OnCompleted@CCurrentLocationRequest@@EEAAJXZ.c)
 *     ?v_OnCompleted@CTargetFileRequest@@EEAAJXZ @ 0x180397550 (-v_OnCompleted@CTargetFileRequest@@EEAAJXZ.c)
 *     ?v_OnCompleted@CFileUpdateRequest@@EEAAJXZ @ 0x18039A8D0 (-v_OnCompleted@CFileUpdateRequest@@EEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_0 @ 0x180395BBC (BindCtx_AddObjectParam_0.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_0(IBindCtx *punkRegister, IUnknown *ppbcOut, IBindCtx **pszRegister)
{
  const wchar_t *v5; // rdx
  int v6; // ebx
  IBindCtx *v7; // rcx
  IBindCtx *pbc; // [rsp+30h] [rbp+8h] BYREF

  pbc = punkRegister;
  *pszRegister = 0LL;
  v6 = CreateBindCtx(0, &pbc);
  if ( v6 >= 0 )
  {
    v6 = BindCtx_AddObjectParam_0(pbc, v5, ppbcOut);
    if ( v6 >= 0 )
    {
      v7 = pbc;
      *pszRegister = pbc;
      v7->AddRef(v7);
    }
    pbc->Release(pbc);
  }
  return (unsigned int)v6;
}
