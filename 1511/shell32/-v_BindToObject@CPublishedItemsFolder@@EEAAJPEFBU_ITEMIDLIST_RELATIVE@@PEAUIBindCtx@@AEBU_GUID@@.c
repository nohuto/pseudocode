/*
 * XREFs of ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18021C610
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800B8D48 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ILCloneFirst @ 0x1800C5140 (ILCloneFirst.c)
 *     IUnknown_SetFolderEnumMode @ 0x1800DD13C (IUnknown_SetFolderEnumMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18015D400 (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHCreateRelatedItem @ 0x1802A7D70 (SHCreateRelatedItem.c)
 *     ?QIInner@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D6F98 (-QIInner@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B9070 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELA.c)
 *     ?_GetEnumModeForItem@CPublishedItemsFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803BAF7C (-_GetEnumModeForItem@CPublishedItemsFolder@@AEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z @ 0x1803BAFAC (-_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BB624 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x1803BB764 (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 *     ?_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z @ 0x1803BBA84 (-_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z.c)
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180489D90 (-_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     FlagsFromBindCtx @ 0x1805069F8 (FlagsFromBindCtx.c)
 *     CopyPropertyStore @ 0x1805115BC (CopyPropertyStore.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_BindToObject(
        CPublishedItemsFolder *this,
        LPCITEMIDLIST pidl,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  struct _ITEMID_CHILD *v9; // rax
  int PropertyStorageFromIDList; // esi
  _WORD *v11; // r12
  int v12; // eax
  __int64 v13; // rcx
  unsigned int HomeGroupSharingStatus; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  CPublishedItemsFolder *v18; // rcx
  enum FOLDER_ENUM_MODE EnumModeForItem; // eax
  __int64 v21; // [rsp+30h] [rbp-61h] BYREF
  struct IShellItem *v22; // [rsp+38h] [rbp-59h] BYREF
  struct _ITEMID_CHILD *v23; // [rsp+40h] [rbp-51h] BYREF
  BOOL v24[2]; // [rsp+48h] [rbp-49h] BYREF
  BOOL v25[2]; // [rsp+50h] [rbp-41h] BYREF
  __int64 v26; // [rsp+58h] [rbp-39h] BYREF
  void *ppv[2]; // [rsp+60h] [rbp-31h] BYREF
  PROPERTYKEY prgpunkStores; // [rsp+70h] [rbp-21h] BYREF

  *(_QWORD *)v24 = a3;
  *a5 = 0LL;
  v9 = (struct _ITEMID_CHILD *)ILCloneFirst(pidl);
  v23 = v9;
  if ( v9 )
  {
    v11 = (USHORT *)((char *)&pidl->mkid.cb + pidl->mkid.cb);
    if ( v11 && *v11 )
    {
      PropertyStorageFromIDList = CLibrariesFolderBase::_OnBindToObject(
                                    this,
                                    0LL,
                                    v9,
                                    0LL,
                                    &GUID_000214e6_0000_0000_c000_000000000046,
                                    (void **)&v22);
      if ( PropertyStorageFromIDList >= 0 )
      {
        v12 = ((__int64 (__fastcall *)(struct IShellItem *, _WORD *, _QWORD, struct _GUID *, void **))v22->lpVtbl->GetDisplayName)(
                v22,
                v11,
                *(_QWORD *)v24,
                a4,
                a5);
        goto LABEL_47;
      }
    }
    else
    {
      v13 = *(_QWORD *)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99.Data1 - *(_QWORD *)&a4->Data1;
      if ( *(_QWORD *)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99.Data1 == *(_QWORD *)&a4->Data1 )
        v13 = *(_QWORD *)GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99.Data4 - *(_QWORD *)a4->Data4;
      if ( !v13 )
      {
        ppv[0] = 0LL;
        PropertyStorageFromIDList = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
        if ( PropertyStorageFromIDList >= 0 )
        {
          PropertyStorageFromIDList = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorageFromIDList(
                                        pidl,
                                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                        &v26);
          if ( PropertyStorageFromIDList >= 0 )
          {
            PropertyStorageFromIDList = CopyPropertyStore(ppv[0], v26);
            if ( PropertyStorageFromIDList >= 0 )
            {
              PropertyStorageFromIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                            (CPublishedItemsFolder *)((char *)this - 48),
                                            v23,
                                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                            (void **)&v22);
              if ( PropertyStorageFromIDList >= 0 )
              {
                if ( (FlagsFromBindCtx(a3, 0LL) & 8) == 0
                  && CPublishedItemsFolder::_IsCurrentUser((CPublishedItemsFolder *)((char *)this - 48)) )
                {
                  HomeGroupSharingStatus = CPublishedItemsFolder::_GetHomeGroupSharingStatus(
                                             (CPublishedItemsFolder *)((char *)this - 48),
                                             v22);
                  LOWORD(prgpunkStores.fmtid.Data1) = 19;
                  *(_DWORD *)prgpunkStores.fmtid.Data4 = HomeGroupSharingStatus;
                  PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, void *, PROPERTYKEY *))(*(_QWORD *)ppv[0] + 48LL))(
                                                ppv[0],
                                                &PKEY_HomeGroupSharingStatus,
                                                &prgpunkStores);
                }
                if ( PropertyStorageFromIDList >= 0 )
                {
                  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))v22->lpVtbl->BindToHandler)(
                         v22,
                         *(_QWORD *)v24,
                         &BHID_SFObject,
                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         v25) < 0 )
                  {
                    PropertyStorageFromIDList = CPropertyStoreHelperBase<IPropertyStore>::QIInner(ppv, a4, a5);
                  }
                  else
                  {
                    v21 = *(_QWORD *)v25;
                    if ( *(_QWORD *)v25 )
                      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v25 + 8LL))(*(_QWORD *)v25);
                    prgpunkStores = PKEY_SFGAOFlags;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                (__int64)&v21,
                                (__int128 *)&prgpunkStores,
                                v24) >= 0
                      && CLibrariesFolderBase::_OnGetAttributesOf(this, 0LL, 1u, &v23, (unsigned int *)v24) >= 0 )
                    {
                      LOWORD(prgpunkStores.fmtid.Data1) = 19;
                      *(_DWORD *)prgpunkStores.fmtid.Data4 = v24[0];
                      PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPERTYKEY *))(*(_QWORD *)ppv[0] + 48LL))(
                                                    ppv[0],
                                                    &PKEY_SFGAOFlags,
                                                    &prgpunkStores);
                    }
                    if ( PropertyStorageFromIDList >= 0 )
                    {
                      *(void **)&prgpunkStores.fmtid.Data1 = ppv[0];
                      *(_QWORD *)prgpunkStores.fmtid.Data4 = *(_QWORD *)v25;
                      PropertyStorageFromIDList = PSCreateMultiplexPropertyStore(
                                                    (IUnknown **)&prgpunkStores,
                                                    2u,
                                                    a4,
                                                    a5);
                    }
                    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v25 + 16LL))(*(_QWORD *)v25);
                    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v21);
                  }
                }
                ((void (__fastcall *)(struct IShellItem *))v22->lpVtbl->Release)(v22);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          }
        }
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(ppv);
        goto LABEL_49;
      }
      v15 = *(_QWORD *)&IID_IPropertyStoreFactory.Data1 - *(_QWORD *)&a4->Data1;
      if ( *(_QWORD *)&IID_IPropertyStoreFactory.Data1 == *(_QWORD *)&a4->Data1 )
        v15 = *(_QWORD *)IID_IPropertyStoreFactory.Data4 - *(_QWORD *)a4->Data4;
      if ( !v15 )
      {
        PropertyStorageFromIDList = -2147467259;
LABEL_50:
        CoTaskMemFree(v9);
        return (unsigned int)PropertyStorageFromIDList;
      }
      PropertyStorageFromIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                    (CPublishedItemsFolder *)((char *)this - 48),
                                    v9,
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    (void **)&v22);
      if ( PropertyStorageFromIDList >= 0 )
      {
        v16 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
        if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
          v16 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
        if ( v16 )
        {
          v17 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IDelegateItem.Data1;
          if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IDelegateItem.Data1 )
            v17 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IDelegateItem.Data4;
          if ( v17 )
          {
            PropertyStorageFromIDList = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, struct _GUID *, void **))v22->lpVtbl->BindToHandler)(
                                          v22,
                                          *(_QWORD *)v24,
                                          &BHID_SFObject,
                                          a4,
                                          a5);
            if ( PropertyStorageFromIDList >= 0 )
            {
              PropertyStorageFromIDList = CPublishedItemsFolder::_RelocateItem(
                                            (CPublishedItemsFolder *)((char *)this - 48),
                                            (struct IUnknown *)*a5,
                                            v23);
              if ( PropertyStorageFromIDList < 0 )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 16LL))(*a5);
                *a5 = 0LL;
              }
              else
              {
                EnumModeForItem = CPublishedItemsFolder::_GetEnumModeForItem(v18, v23);
                IUnknown_SetFolderEnumMode((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a5, EnumModeForItem);
              }
            }
            goto LABEL_48;
          }
        }
        v12 = SHCreateRelatedItem(v22, a4);
LABEL_47:
        PropertyStorageFromIDList = v12;
LABEL_48:
        ((void (__fastcall *)(struct IShellItem *))v22->lpVtbl->Release)(v22);
      }
    }
LABEL_49:
    v9 = v23;
    goto LABEL_50;
  }
  return (unsigned int)-2147024882;
}
