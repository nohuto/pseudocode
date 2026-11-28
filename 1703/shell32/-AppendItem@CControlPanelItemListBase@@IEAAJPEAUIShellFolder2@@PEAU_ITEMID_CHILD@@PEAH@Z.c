/*
 * XREFs of ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800D9CC4
 * Callers:
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1800D9730 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z @ 0x1801003E0 (-_LoadCategories@CControlPanelCategoryList@@AEAAJPEAUIShellFolder2@@@Z.c)
 * Callees:
 *     SHGetImageList @ 0x180034010 (SHGetImageList.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180045108 (SHFullIDListFromFolderAndRelativeItem.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x180097410 (SHMapPIDLToSystemImageListIndex.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DisplayNameOfW @ 0x1800A61C0 (DisplayNameOfW.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?s_Create@CControlPanelItem@@SAJPEAPEAV1@@Z @ 0x1800D9EAC (-s_Create@CControlPanelItem@@SAJPEAPEAV1@@Z.c)
 *     ?Release@CControlPanelItem@@QEAAKXZ @ 0x1800D9F2C (-Release@CControlPanelItem@@QEAAKXZ.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800D9FB4 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelItemListBase::AppendItem(HDPA *this, IUnknown *a2, const ITEMIDLIST *a3, int *a4)
{
  HRESULT v8; // ebx
  void *v9; // rdi
  int inserted; // eax
  unsigned int v12; // eax
  void *p; // [rsp+30h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-50h] BYREF
  void *ppvObj; // [rsp+40h] [rbp-48h] BYREF

  v8 = SHFullIDListFromFolderAndRelativeItem(a2, a3, (LPITEMIDLIST *)&pv);
  if ( v8 >= 0 )
  {
    v8 = CControlPanelItem::s_Create((struct CControlPanelItem **)&p);
    if ( v8 < 0 )
    {
LABEL_13:
      CoTaskMemFree(pv);
      return (unsigned int)v8;
    }
    v9 = p;
    if ( !a4 )
    {
      v8 = SHGetImageList(2, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
      if ( v8 < 0 )
      {
LABEL_12:
        CControlPanelItem::Release((CControlPanelItem *)v9);
        goto LABEL_13;
      }
      v12 = SHMapPIDLToSystemImageListIndex((IShellFolder *)a2, a3, 0LL);
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)ppvObj + 80LL))(
             ppvObj,
             v12,
             0LL,
             (__int64)v9 + 2064);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
    }
    if ( v8 >= 0 )
    {
      v8 = DisplayNameOfW((CControlPanelCategoryFolder *)a2, (const struct _ITEMID_CHILD *)a3, 0LL, (WCHAR *)v9, 0x104u);
      if ( v8 >= 0 )
      {
        v8 = DisplayNameOfW(
               (CControlPanelCategoryFolder *)a2,
               (const struct _ITEMID_CHILD *)a3,
               32769LL,
               (WCHAR *)v9 + 260,
               0x104u);
        if ( v8 >= 0 )
        {
          v8 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pv, (struct _ITEMIDLIST_RELATIVE **)v9 + 260);
          if ( v8 >= 0 )
          {
            GetStringProperty(
              (struct IShellFolder2 *)a2,
              (const struct _ITEMID_CHILD *)a3,
              &PKEY_Comment,
              (unsigned __int16 *)v9 + 520,
              0x200u);
            inserted = DPA_InsertPtr(this[2], 0x7FFFFFFF, v9);
            if ( a4 )
              *a4 = inserted;
            if ( inserted == -1 )
            {
              v8 = -2147024882;
            }
            else
            {
              v8 = 0;
              _InterlockedIncrement((volatile signed __int32 *)v9 + 528);
              v9 = p;
            }
          }
        }
      }
    }
    goto LABEL_12;
  }
  return (unsigned int)v8;
}
