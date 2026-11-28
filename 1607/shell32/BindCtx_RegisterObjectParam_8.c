/*
 * XREFs of BindCtx_RegisterObjectParam_8 @ 0x180439898
 * Callers:
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180171870 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 *     BindCtx_RegisterFolderEnumMode_1 @ 0x1804397D8 (BindCtx_RegisterFolderEnumMode_1.c)
 *     BindCtx_RegisterUIWindow_3 @ 0x180439918 (BindCtx_RegisterUIWindow_3.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_7 @ 0x1802CE338 (BindCtx_AddObjectParam_7.c)
 */

__int64 __fastcall BindCtx_RegisterObjectParam_8(IBindCtx *a1, __int64 a2, __int64 a3, LPBC *a4)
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
  BindCtx = BindCtx_AddObjectParam_7((__int64)*a4, a2, a3);
  if ( BindCtx < 0 )
    SafeRelease<IBindCtx>((CThreadBindCtx **)a4);
  return (unsigned int)BindCtx;
}
