/*
 * XREFs of BindCtx_RegisterObjectParam_0 @ 0x1801BEF5C
 * Callers:
 *     BindCtx_RegisterUIWindow @ 0x1801BEFB8 (BindCtx_RegisterUIWindow.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180097EB8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_2 @ 0x1800E1F4C (BindCtx_AddObjectParam_2.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_0(__int64 a1, __int64 a2, __int64 a3, LPBC *a4)
{
  int BindCtx; // ebx

  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_2((__int64)*a4, (__int64)L"UI During Binding", a3);
    if ( BindCtx < 0 )
      SafeRelease<IBindCtx>((CThreadBindCtx **)a4);
  }
  return (unsigned int)BindCtx;
}
