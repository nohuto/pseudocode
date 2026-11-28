/*
 * XREFs of BindCtx_RegisterObjectParam_3 @ 0x1802D290C
 * Callers:
 *     BindCtx_RegisterUIWindow_2 @ 0x1802D297C (BindCtx_RegisterUIWindow_2.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180092788 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_3 @ 0x1800D6FDC (BindCtx_AddObjectParam_3.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_3(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
{
  int BindCtx; // ebx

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
  BindCtx = BindCtx_AddObjectParam_3((__int64)*a4, (__int64)L"UI During Binding", a3);
  if ( BindCtx < 0 )
    SafeRelease<IBindCtx>((CThreadBindCtx **)a4);
  return (unsigned int)BindCtx;
}
