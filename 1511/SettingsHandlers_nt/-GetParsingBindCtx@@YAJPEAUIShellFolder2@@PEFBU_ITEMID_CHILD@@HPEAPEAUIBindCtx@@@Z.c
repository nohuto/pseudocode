/*
 * XREFs of ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x180209308
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x180209984 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     SHCreateOriginalItemBindCtx @ 0x1802097E8 (SHCreateOriginalItemBindCtx.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x18020CC58 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     QueryInterfaceVariant @ 0x18021DEF0 (QueryInterfaceVariant.c)
 */

__int64 __fastcall GetParsingBindCtx(
        struct IShellFolder2 *a1,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct IBindCtx **a4)
{
  struct IShellFolder2Vtbl *lpVtbl; // rax
  __int64 v8; // rdx
  HRESULT v9; // eax
  int v10; // ecx
  int v11; // r9d
  struct IBindCtx *v12; // rcx
  HRESULT v13; // esi
  int v15; // [rsp+20h] [rbp-E0h]
  struct IBindCtx *v16; // [rsp+30h] [rbp-D0h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW pv; // [rsp+50h] [rbp-B0h] BYREF

  lpVtbl = a1->lpVtbl;
  v16 = 0LL;
  memset(&varIn, 0, sizeof(varIn));
  if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANT *))lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_ParsingBindContext,
         &varIn) >= 0 )
  {
    v9 = QueryInterfaceVariant(&varIn, v8, &v16);
    goto LABEL_6;
  }
  if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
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
    v9 = _CreateFileSysBindCtx(v12, &pv, &v16);
LABEL_6:
    v13 = v9;
    goto LABEL_7;
  }
  v13 = SHCreateOriginalItemBindCtx(v10, (int)a1, (int)a2, v11, v15, &v16);
LABEL_9:
  if ( v13 >= 0 )
  {
    v13 = ((__int64 (__fastcall *)(struct IBindCtx *, GUID *, struct IBindCtx **))v16->QueryInterface)(
            v16,
            &GUID_0000000e_0000_0000_c000_000000000046,
            a4);
    ((void (__fastcall *)(struct IBindCtx *))v16->Release)(v16);
  }
  return (unsigned int)v13;
}
