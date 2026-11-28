/*
 * XREFs of ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803B8860
 * Callers:
 *     <none>
 * Callees:
 *     ILCompareRelIDs @ 0x1800066A8 (ILCompareRelIDs.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CompareFolderness@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@0@Z @ 0x1803BA4F0 (-_CompareFolderness@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@0@Z.c)
 *     ?_GetEnumModeForItem@CPublishedItemsFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803BAF7C (-_GetEnumModeForItem@CPublishedItemsFolder@@AEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BB624 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CPublishedItemsFolder::CompareIDs(
        __int64 SecuritySet,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  CPublishedItemsFolder *v5; // r14
  unsigned __int16 v8; // bp
  int TargetItemForIDList; // esi
  CPublishedItemsFolder *v10; // rcx
  CPublishedItemsFolder *v11; // rcx
  int v12; // eax
  bool v13; // sf
  CPublishedItemsFolder *v14; // rcx
  enum FOLDER_ENUM_MODE EnumModeForItem; // eax
  int v16; // r10d
  struct IShellItem *v19; // [rsp+28h] [rbp-70h] BYREF
  struct IShellItem *v20; // [rsp+30h] [rbp-68h] BYREF
  int v21; // [rsp+38h] [rbp-60h] BYREF

  v5 = (CPublishedItemsFolder *)(SecuritySet - 80);
  HIBYTE(v8) = 0;
  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          (CPublishedItemsFolder *)(SecuritySet - 80),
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
    TargetItemForIDList = CPublishedItemsFolder::_CompareFolderness(v10, v20, v19);
    if ( !(_WORD)TargetItemForIDList )
    {
      TargetItemForIDList = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, int *))v20->lpVtbl->Compare)(
                              v20,
                              v19,
                              a2 & 0x10000000,
                              &v21);
      if ( TargetItemForIDList >= 0 )
      {
        v12 = v21;
        v13 = v21 < 0;
        if ( !v21 )
        {
          CPublishedItemsFolder::_GetEnumModeForItem(v11, a4);
          EnumModeForItem = CPublishedItemsFolder::_GetEnumModeForItem(v14, a3);
          v12 = EnumModeForItem - v16;
          v21 = v12;
          if ( !v12 )
          {
            TargetItemForIDList = ILCompareRelIDs(
                                    SecuritySet & -(__int64)(v5 != 0LL),
                                    (unsigned __int16 *)a3,
                                    (unsigned __int16 *)a4,
                                    a2);
            goto LABEL_13;
          }
          v13 = v12 < 0;
        }
        if ( v13 )
          v8 = -1;
        else
          LOBYTE(v8) = v12 > 0;
        TargetItemForIDList = v8;
      }
    }
LABEL_13:
    ((void (__fastcall *)(struct IShellItem *))v19->lpVtbl->Release)(v19);
    goto LABEL_14;
  }
  return (unsigned int)TargetItemForIDList;
}
