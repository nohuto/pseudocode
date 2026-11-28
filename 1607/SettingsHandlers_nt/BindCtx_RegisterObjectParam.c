/*
 * XREFs of BindCtx_RegisterObjectParam @ 0x18027DE58
 * Callers:
 *     BindCtx_RegisterFolderEnumMode @ 0x18027DDA8 (BindCtx_RegisterFolderEnumMode.c)
 * Callees:
 *     CreateBindCtx_0 @ 0x18001A94F (CreateBindCtx_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam @ 0x18027DCF4 (BindCtx_AddObjectParam.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x1802857E4 (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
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
    SafeRelease<IQueryContinue>(a4);
  return (unsigned int)BindCtx_0;
}
