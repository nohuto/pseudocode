/*
 * XREFs of BindCtx_RegisterObjectParam @ 0x180223894
 * Callers:
 *     BindCtx_RegisterFolderEnumMode @ 0x1802237D8 (BindCtx_RegisterFolderEnumMode.c)
 * Callees:
 *     CreateBindCtx_0 @ 0x18001C7A1 (CreateBindCtx_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x1801D3BAC (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 *     BindCtx_AddObjectParam @ 0x180223704 (BindCtx_AddObjectParam.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam(IBindCtx *a1, __int64 a2, CDummyUnknown *a3, LPBC *a4)
{
  __int64 v6; // rdx
  int BindCtx_0; // ebx

  *a4 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->AddRef)(a1);
  }
  else
  {
    BindCtx_0 = CreateBindCtx_0(0, a4);
    if ( BindCtx_0 < 0 )
      return (unsigned int)BindCtx_0;
  }
  BindCtx_0 = BindCtx_AddObjectParam((__int64)*a4, v6, a3);
  if ( BindCtx_0 < 0 )
    SafeRelease<IQueryContinue>((__int64 *)a4);
  return (unsigned int)BindCtx_0;
}
