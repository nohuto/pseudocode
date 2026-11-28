/*
 * XREFs of BindCtx_SetMode @ 0x1802936A4
 * Callers:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180298AB0 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall BindCtx_SetMode(IBindCtx *ppbcOut, unsigned int pbcIn, IBindCtx **grfMode)
{
  HRESULT BindCtx; // ebx
  LPBC v5; // rcx
  tagBIND_OPTS bo; // [rsp+20h] [rbp-28h] BYREF

  *grfMode = 0LL;
  BindCtx = CreateBindCtx(0, grfMode);
  if ( BindCtx >= 0 )
  {
    v5 = *grfMode;
    bo.grfFlags = 0;
    bo.dwTickCountDeadline = 0;
    bo.cbStruct = 16;
    bo.grfMode = 4096;
    BindCtx = v5->SetBindOptions(v5, &bo);
    if ( BindCtx < 0 )
      SafeRelease<IShellItemArray>((IQueryAssociations **)grfMode);
  }
  return (unsigned int)BindCtx;
}
