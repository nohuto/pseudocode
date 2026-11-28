/*
 * XREFs of ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18026CE44
 * Callers:
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x18026D070 (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     SimpleToRealIDListWithContext @ 0x1804FED5C (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800FD7BC (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1800FF8FC (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     BindCtx_SetMode @ 0x18026B5E4 (BindCtx_SetMode.c)
 *     QueryInterfaceVariant @ 0x18027AD48 (QueryInterfaceVariant.c)
 */

__int64 __fastcall GetParsingBindCtx(IShellFolder *a1, const ITEMIDLIST *a2, int a3, struct IBindCtx **a4)
{
  struct IShellFolder2Vtbl *lpVtbl; // rax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r9
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // eax
  struct IBindCtx *v17; // [rsp+30h] [rbp-D0h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+50h] [rbp-B0h] BYREF

  lpVtbl = (struct IShellFolder2Vtbl *)a1->lpVtbl;
  v17 = 0LL;
  memset(&varIn, 0, sizeof(varIn));
  if ( ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, const PROPERTYKEY *, VARIANT *))lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_ParsingBindContext,
         &varIn) >= 0 )
  {
    v10 = QueryInterfaceVariant(&varIn, v9, &v17);
    goto LABEL_6;
  }
  if ( ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, const PROPERTYKEY *, VARIANT *))a1->lpVtbl[1].EnumObjects)(
         a1,
         a2,
         &PKEY_FindData,
         &varIn) >= 0 )
  {
    v13 = VariantToBuffer(&varIn, &pv, 0x250u);
    if ( v13 < 0 )
    {
LABEL_7:
      VariantClear(&varIn);
      goto LABEL_9;
    }
    v10 = _CreateFileSysBindCtx(0LL, &pv, &v17);
LABEL_6:
    v13 = v10;
    goto LABEL_7;
  }
  v13 = SHCreateOriginalItemBindCtx(v11, a1, a2, v12, 0, &v17);
LABEL_9:
  if ( v13 >= 0 )
  {
    if ( a3 )
      v15 = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, struct IBindCtx **))v17->lpVtbl->QueryInterface)(
              v17,
              &GUID_0000000e_0000_0000_c000_000000000046,
              a4);
    else
      v15 = BindCtx_SetMode(v17, v14, a4);
    v13 = v15;
    ((void (__fastcall *)(struct IBindCtx *))v17->lpVtbl->Release)(v17);
  }
  return (unsigned int)v13;
}
