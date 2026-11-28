/*
 * XREFs of ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18039FD38
 * Callers:
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x18039FEA8 (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180298AB0 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     BindCtx_SetMode_0 @ 0x18039E980 (BindCtx_SetMode_0.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1803A1498 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 */

__int64 __fastcall GetParsingBindCtx(IShellFolder2 *psf, const _ITEMID_CHILD *pidlChild, int ppbcParse, IBindCtx **a4)
{
  int v7; // ebx
  int v8; // eax
  const _ITEMIDLIST_ABSOLUTE *v9; // rcx
  unsigned int v10; // r9d
  IFileSystemBindData *v11; // rcx
  __int64 v12; // rdx
  REPARSE_PARTIAL_IDLIST_MODE v14; // [rsp+20h] [rbp-E0h]
  IBindCtx *pbcParse; // [rsp+30h] [rbp-D0h] BYREF
  tagVARIANT var; // [rsp+38h] [rbp-C8h] BYREF
  _WIN32_FIND_DATAW fd; // [rsp+50h] [rbp-B0h] BYREF

  pbcParse = 0LL;
  memset(&var, 0, sizeof(var));
  if ( psf->GetDetailsEx(psf, pidlChild, &PKEY_ParsingBindContext, &var) >= 0 )
  {
    pbcParse = 0LL;
    v7 = -2147467262;
    if ( var.vt != 13 && var.vt != 9 || !var.llVal )
      goto LABEL_10;
    v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, IBindCtx **))var.llVal)(
           var.llVal,
           &GUID_0000000e_0000_0000_c000_000000000046,
           &pbcParse);
    goto LABEL_9;
  }
  if ( psf->GetDetailsEx(psf, pidlChild, &PKEY_FindData, &var) >= 0 )
  {
    v7 = VariantToBuffer(&var, &fd, 0x250u);
    if ( v7 < 0 )
    {
LABEL_10:
      VariantClear(&var);
      goto LABEL_12;
    }
    v8 = _CreateFileSysBindCtx(v11, &fd, &pbcParse);
LABEL_9:
    v7 = v8;
    goto LABEL_10;
  }
  v7 = SHCreateOriginalItemBindCtx(v9, psf, pidlChild, v10, v14, &pbcParse);
LABEL_12:
  if ( v7 >= 0 )
  {
    v7 = BindCtx_SetMode_0(pbcParse, v12, a4);
    pbcParse->Release(pbcParse);
  }
  return (unsigned int)v7;
}
