/*
 * XREFs of BindCtx_RegisterObjectParam_1 @ 0x18021E6E4
 * Callers:
 *     BindCtx_RegisterUIWindow_0 @ 0x18021E754 (BindCtx_RegisterUIWindow_0.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180097EB8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_11 @ 0x18031B474 (BindCtx_AddObjectParam_11.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_1(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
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
  BindCtx = BindCtx_AddObjectParam_11(*a4, L"UI During Binding", a3);
  if ( BindCtx < 0 )
    SafeRelease<IBindCtx>((CThreadBindCtx **)a4);
  return (unsigned int)BindCtx;
}
