/*
 * XREFs of BindCtx_SetMode_0 @ 0x18039E980
 * Callers:
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18039FD38 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall BindCtx_SetMode_0(IBindCtx *pbcIn, __int64 ppbcOut, IBindCtx **a3)
{
  HRESULT BindCtx; // ebx
  HRESULT v6; // eax
  tagBIND_OPTS bo; // [rsp+20h] [rbp-28h] BYREF

  BindCtx = 0;
  *a3 = pbcIn;
  if ( pbcIn )
  {
    ((void (__fastcall *)(IBindCtx *, __int64))pbcIn->AddRef)(pbcIn, ppbcOut);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  bo.grfFlags = 0;
  bo.grfMode = 0;
  bo.dwTickCountDeadline = 0;
  bo.cbStruct = 16;
  if ( pbcIn )
  {
    v6 = pbcIn->GetBindOptions(pbcIn, &bo);
    bo.grfMode = 0;
    BindCtx = v6;
  }
  if ( BindCtx < 0 || (BindCtx = (*a3)->SetBindOptions(*a3, &bo), BindCtx < 0) )
    SafeRelease<IShellItemArray>((IQueryAssociations **)a3);
  return (unsigned int)BindCtx;
}
