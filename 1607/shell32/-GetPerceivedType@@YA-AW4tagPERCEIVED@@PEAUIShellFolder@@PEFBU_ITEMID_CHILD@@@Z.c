/*
 * XREFs of ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180296CD0
 * Callers:
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x1802967B8 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 *     ?FoundItem@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802CF500 (-FoundItem@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?GetPerceivedTypeFromItem@@YAJPEAUIShellItem@@PEAW4tagPERCEIVED@@@Z @ 0x1802E62DC (-GetPerceivedTypeFromItem@@YAJPEAUIShellItem@@PEAW4tagPERCEIVED@@@Z.c)
 *     ?FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180303190 (-FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CProximityParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180303230 (-FoundItem@CProximityParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsAutoPlayType@@YAJPEBG0PEAH@Z @ 0x180305FDC (-_IsAutoPlayType@@YAJPEBG0PEAH@Z.c)
 *     ?GetPerceivedTypeFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagPERCEIVED@@@Z @ 0x18043BBE8 (-GetPerceivedTypeFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagPERCEIVED@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetPerceivedType(struct IShellFolder *a1, const struct _ITEMID_CHILD *a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-38h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v5) >= 0 )
  {
    memset(&varIn, 0, sizeof(varIn));
    if ( (*(int (__fastcall **)(__int64, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANT *))(*(_QWORD *)v5 + 136LL))(
           v5,
           a2,
           &PKEY_PerceivedType,
           &varIn) >= 0 )
    {
      v3 = VariantToInt32WithDefault(&varIn, 0);
      VariantClear(&varIn);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
