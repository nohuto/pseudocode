/*
 * XREFs of ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180370A80
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18007D3C4 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1800FF8FC (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z @ 0x18036F5B0 (-_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18036FA70 (-_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUta.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18036FB58 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x18036FC88 (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_GetDetailsEx(
        CPublishedItemsFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  __int64 v8; // rdx
  struct tagVARIANT *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdx
  int TargetItemForIDList; // ebx
  __int64 v13; // rcx
  __int64 v14; // r9
  IShellFolder *v15; // rdx
  struct IShellItem *v17; // [rsp+30h] [rbp-58h] BYREF
  PROPVARIANT pPropVar; // [rsp+38h] [rbp-50h] BYREF

  if ( (unsigned int)operator==((__int64)&PKEY_PropList_PreviewDetails, (__int64)a3)
    || (unsigned int)operator==((__int64)&PKEY_PropList_InfoTip, v8)
    || (unsigned int)operator==((__int64)&PKEY_PropList_TileInfo, v10) )
  {
    return (unsigned int)InitVariantFromString(L"prop:System.ItemTypeText;System.HomeGroupSharingStatus", v9);
  }
  if ( (unsigned int)operator==((__int64)&PKEY_HomeGroupSharingStatus, v11)
    && CPublishedItemsFolder::_IsCurrentUser((CPublishedItemsFolder *)((char *)this - 48)) )
  {
    TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                            (CPublishedItemsFolder *)((char *)this - 48),
                            a2,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&v17);
    if ( TargetItemForIDList >= 0 )
    {
      a4->lVal = CPublishedItemsFolder::_GetHomeGroupSharingStatus((CPublishedItemsFolder *)((char *)this - 48), v17);
      a4->vt = 19;
      TargetItemForIDList = 0;
LABEL_15:
      ((void (__fastcall *)(struct IShellItem *))v17->lpVtbl->Release)(v17);
    }
  }
  else if ( (unsigned int)operator==((__int64)&PKEY_ParsingBindContext, (__int64)a3) )
  {
    if ( this == (CPublishedItemsFolder *)48 )
      v15 = 0LL;
    else
      v15 = (IShellFolder *)((char *)this + 32);
    TargetItemForIDList = SHCreateOriginalItemBindCtx(
                            v13,
                            v15,
                            (const ITEMIDLIST *)a2,
                            v14,
                            1,
                            (struct IBindCtx **)&v17);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, ULONG *))v17->lpVtbl->QueryInterface)(
                              v17,
                              &GUID_00000000_0000_0000_c000_000000000046,
                              &a4->decVal.Lo32);
      if ( TargetItemForIDList >= 0 )
        a4->vt = 13;
      goto LABEL_15;
    }
  }
  else
  {
    TargetItemForIDList = CPublishedItemsFolder::_GetPropertyForItem(
                            (CPublishedItemsFolder *)((char *)this - 48),
                            a2,
                            a3,
                            &pPropVar);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = PropVariantToVariant(&pPropVar, a4);
      PropVariantClear(&pPropVar);
    }
  }
  return (unsigned int)TargetItemForIDList;
}
