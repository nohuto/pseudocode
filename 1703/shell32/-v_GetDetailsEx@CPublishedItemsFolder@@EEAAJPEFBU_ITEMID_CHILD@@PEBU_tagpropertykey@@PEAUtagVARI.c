/*
 * XREFs of ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802DB2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C49B8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800FE320 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x1801AC904 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 *     ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z @ 0x1802DA464 (-_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802DA914 (-_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUta.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DA9F4 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x1802DAB20 (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_GetDetailsEx(
        CPublishedItemsFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  int TargetItemForIDList; // ebx
  __int64 v12; // r9
  struct IShellItem *v14; // [rsp+30h] [rbp-58h] BYREF
  PROPVARIANT pPropVar; // [rsp+38h] [rbp-50h] BYREF

  if ( (unsigned int)operator==((__int64)&PKEY_PropList_PreviewDetails, (__int64)a3)
    || (unsigned int)operator==((__int64)&PKEY_PropList_InfoTip, v8)
    || (unsigned int)operator==((__int64)&PKEY_PropList_TileInfo, v9) )
  {
    return (unsigned int)InitVariantFromString(L"prop:System.ItemTypeText;System.HomeGroupSharingStatus", a4);
  }
  if ( (unsigned int)operator==((__int64)&PKEY_HomeGroupSharingStatus, v10)
    && CPublishedItemsFolder::_IsCurrentUser((CPublishedItemsFolder *)((char *)this - 48)) )
  {
    TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                            (CPublishedItemsFolder *)((char *)this - 48),
                            a2,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&v14);
    if ( TargetItemForIDList >= 0 )
    {
      a4->lVal = CPublishedItemsFolder::_GetHomeGroupSharingStatus((CPublishedItemsFolder *)((char *)this - 48), v14);
      a4->vt = 19;
      TargetItemForIDList = 0;
LABEL_12:
      ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
    }
  }
  else if ( (unsigned int)operator==((__int64)&PKEY_ParsingBindContext, (__int64)a3) )
  {
    TargetItemForIDList = SHCreateOriginalItemBindCtx(
                            (__int64)this + 32,
                            (IShellFolder *)(((unsigned __int64)this + 32) & -(__int64)(this != (CPublishedItemsFolder *)48)),
                            (const ITEMIDLIST *)a2,
                            v12,
                            1,
                            (struct IBindCtx **)&v14);
    if ( TargetItemForIDList >= 0 )
    {
      TargetItemForIDList = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, ULONG *))v14->lpVtbl->QueryInterface)(
                              v14,
                              &GUID_00000000_0000_0000_c000_000000000046,
                              &a4->decVal.Lo32);
      if ( TargetItemForIDList >= 0 )
        a4->vt = 13;
      goto LABEL_12;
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
