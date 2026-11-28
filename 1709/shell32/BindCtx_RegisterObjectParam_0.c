/*
 * XREFs of BindCtx_RegisterObjectParam_0 @ 0x1801BEF4C
 * Callers:
 *     BindCtx_RegisterUIWindow @ 0x1801BEFA8 (BindCtx_RegisterUIWindow.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180092788 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_3 @ 0x1800D6FDC (BindCtx_AddObjectParam_3.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_0(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  int BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_3((__int64)*a4, (__int64)L"UI During Binding", a3);
    if ( BindCtx < 0 )
      SafeRelease<IBindCtx>((CThreadBindCtx **)a4);
  }
  return (unsigned int)BindCtx;
}
