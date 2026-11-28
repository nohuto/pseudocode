/*
 * XREFs of ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18036C6A0
 * Callers:
 *     <none>
 * Callees:
 *     ILCompareRelIDs @ 0x18010020C (ILCompareRelIDs.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CompareFolderness@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@0@Z @ 0x18036EC98 (-_CompareFolderness@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@0@Z.c)
 *     ?_GetEnumModeForItem@CPublishedItemsFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18036F580 (-_GetEnumModeForItem@CPublishedItemsFolder@@AEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18036FB58 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CPublishedItemsFolder::CompareIDs(
        unsigned __int64 this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  CPublishedItemsFolder *v5; // rsi
  unsigned __int16 v9; // bx
  int TargetItemForIDList; // edi
  CPublishedItemsFolder *v11; // rcx
  CPublishedItemsFolder *v12; // rcx
  int v13; // eax
  bool v14; // sf
  CPublishedItemsFolder *v15; // rcx
  enum FOLDER_ENUM_MODE EnumModeForItem; // eax
  int v17; // r10d
  struct IShellItem *v19; // [rsp+30h] [rbp-58h] BYREF
  struct IShellItem *v20; // [rsp+38h] [rbp-50h] BYREF
  int v21; // [rsp+40h] [rbp-48h] BYREF

  v5 = (CPublishedItemsFolder *)(this - 80);
  HIBYTE(v9) = 0;
  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          (CPublishedItemsFolder *)(this - 80),
                          a3,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          (void **)&v20);
  if ( TargetItemForIDList >= 0 )
  {
    TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                            v5,
                            a4,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&v19);
    if ( TargetItemForIDList < 0 )
    {
LABEL_14:
      ((void (__fastcall *)(struct IShellItem *))v20->lpVtbl->Release)(v20);
      return (unsigned int)TargetItemForIDList;
    }
    TargetItemForIDList = CPublishedItemsFolder::_CompareFolderness(v11, v20, v19);
    if ( !(_WORD)TargetItemForIDList )
    {
      TargetItemForIDList = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, int *))v20->lpVtbl->Compare)(
                              v20,
                              v19,
                              a2 & 0x10000000,
                              &v21);
      if ( TargetItemForIDList >= 0 )
      {
        v13 = v21;
        v14 = v21 < 0;
        if ( !v21 )
        {
          CPublishedItemsFolder::_GetEnumModeForItem(v12, a4);
          EnumModeForItem = CPublishedItemsFolder::_GetEnumModeForItem(v15, a3);
          v13 = EnumModeForItem - v17;
          v21 = v13;
          if ( !v13 )
          {
            TargetItemForIDList = ILCompareRelIDs(
                                    (CNetFolder *)(this & -(__int64)(v5 != 0LL)),
                                    (char *)a3,
                                    (unsigned __int16 *)a4,
                                    a2);
            goto LABEL_13;
          }
          v14 = v13 < 0;
        }
        if ( v14 )
          v9 = -1;
        else
          LOBYTE(v9) = v13 > 0;
        TargetItemForIDList = v9;
      }
    }
LABEL_13:
    ((void (__fastcall *)(struct IShellItem *))v19->lpVtbl->Release)(v19);
    goto LABEL_14;
  }
  return (unsigned int)TargetItemForIDList;
}
