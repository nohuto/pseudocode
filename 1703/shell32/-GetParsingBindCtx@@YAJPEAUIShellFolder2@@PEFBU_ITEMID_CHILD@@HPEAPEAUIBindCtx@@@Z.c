/*
 * XREFs of ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1800ABE70
 * Callers:
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x1800022CC (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800646E0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x1801AB18C (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     SimpleToRealIDListWithContext @ 0x180481944 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180097224 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_SetMode @ 0x1801A97EC (BindCtx_SetMode.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1801AC904 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 */

__int64 __fastcall GetParsingBindCtx(
        struct IShellFolder2 *a1,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct IBindCtx **a4)
{
  HRESULT v8; // ebx
  HRESULT v9; // eax
  __int64 v10; // rdx
  HRESULT v11; // eax
  __int64 v13; // rcx
  struct IBindCtx *v14; // [rsp+30h] [rbp-D0h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+50h] [rbp-B0h] BYREF

  v14 = 0LL;
  memset(&pvarg, 0, sizeof(pvarg));
  if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANTARG *))a1->lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_ParsingBindContext,
         &pvarg) >= 0 )
  {
    v14 = 0LL;
    v8 = -2147467262;
    if ( pvarg.vt != 13 && pvarg.vt != 9 || !pvarg.llVal )
      goto LABEL_6;
    v9 = (**(__int64 (__fastcall ***)(LONGLONG, GUID *, struct IBindCtx **))pvarg.llVal)(
           pvarg.llVal,
           &GUID_0000000e_0000_0000_c000_000000000046,
           &v14);
    goto LABEL_5;
  }
  if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANTARG *))a1->lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_FindData,
         &pvarg) >= 0 )
  {
    v8 = VariantToBuffer(&pvarg, &pv, 0x250u);
    if ( v8 < 0 )
      goto LABEL_6;
    v9 = _CreateFileSysBindCtx(0LL, &pv, &v14);
LABEL_5:
    v8 = v9;
LABEL_6:
    VariantClear(&pvarg);
    goto LABEL_7;
  }
  v8 = SHCreateOriginalItemBindCtx(v13, a1, a2);
LABEL_7:
  if ( v8 >= 0 )
  {
    if ( a3 )
      v11 = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, struct IBindCtx **))v14->lpVtbl->QueryInterface)(
              v14,
              &GUID_0000000e_0000_0000_c000_000000000046,
              a4);
    else
      v11 = BindCtx_SetMode(v14, v10, a4);
    v8 = v11;
    ((void (__fastcall *)(struct IBindCtx *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)v8;
}
