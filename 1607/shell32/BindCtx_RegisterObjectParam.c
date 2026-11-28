/*
 * XREFs of BindCtx_RegisterObjectParam @ 0x180030D98
 * Callers:
 *     TBCRegisterObjectParam @ 0x180030AF0 (TBCRegisterObjectParam.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x180152D50 (BindCtx_RegisterFolderEnumMode.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_1 @ 0x1800FE23C (BindCtx_AddObjectParam_1.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam(IBindCtx *a1, unsigned __int16 *a2, __int64 a3, LPBC *a4)
{
  HRESULT BindCtx; // ebx

  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a4);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  BindCtx = BindCtx_AddObjectParam_1((CThreadBindCtx *)*a4, a2);
  if ( BindCtx < 0 )
    SafeRelease<IBindCtx>((CThreadBindCtx **)a4);
  return (unsigned int)BindCtx;
}
