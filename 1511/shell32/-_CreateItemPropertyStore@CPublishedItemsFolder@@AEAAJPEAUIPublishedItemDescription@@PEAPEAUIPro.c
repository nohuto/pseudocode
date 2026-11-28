/*
 * XREFs of ?_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPropertyStore@@@Z @ 0x1803BA604
 * Callers:
 *     ?CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B89D4 (-CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MOD.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BAB98 (-_EnsureSelfItem@CPublishedItemsFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropVariantForItem@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@PEAUtagPROPVARIANT@@@Z @ 0x1803BB42C (-_GetPropVariantForItem@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@PEAUtagPROPVARIANT@@@Z.c)
 *     IPropertyStore_SetBool @ 0x1804FC308 (IPropertyStore_SetBool.c)
 */

__int64 __fastcall CPublishedItemsFolder::_CreateItemPropertyStore(
        CPublishedItemsFolder *this,
        struct IPublishedItemDescription *a2,
        struct IPropertyStore **a3)
{
  HRESULT PropVariantForItem; // esi
  CPublishedItemsFolder *v7; // rcx
  _QWORD v9[3]; // [rsp+30h] [rbp-29h] BYREF
  BOOL v10[2]; // [rsp+48h] [rbp-11h] BYREF
  void *ppv; // [rsp+50h] [rbp-9h] BYREF
  void *v12; // [rsp+58h] [rbp-1h] BYREF
  struct IShellItem *v13; // [rsp+60h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp+Fh] BYREF

  *a3 = 0LL;
  PropVariantForItem = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( PropVariantForItem >= 0 )
  {
    PropVariantForItem = (*(__int64 (__fastcall **)(struct IPublishedItemDescription *, GUID *, struct IShellItem **))(*(_QWORD *)a2 + 40LL))(
                           a2,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           &v13);
    if ( PropVariantForItem >= 0 )
    {
      PropVariantForItem = CPublishedItemsFolder::_GetPropVariantForItem(v7, v13, &pvar);
      if ( PropVariantForItem >= 0 )
      {
        PropVariantForItem = (*(__int64 (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
                               ppv,
                               L"PubItemFolder.ShellItem",
                               &pvar);
        if ( PropVariantForItem >= 0 )
        {
          PropVariantForItem = CPublishedItemsFolder::_EnsureSelfItem(
                                 this,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &v12);
          if ( PropVariantForItem >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v12 + 24LL))(
                   v12,
                   0LL,
                   &BHID_SFObject,
                   &GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c,
                   v10) >= 0 )
            {
              v9[0] = 13LL;
              v9[2] = 0LL;
              v9[1] = *(_QWORD *)v10;
              PropVariantForItem = (*(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD *))(*(_QWORD *)ppv + 32LL))(
                                     ppv,
                                     L"PubItemFolder.Capabilities",
                                     v9);
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
            if ( PropVariantForItem >= 0 )
            {
              PropVariantForItem = (**(__int64 (__fastcall ***)(void *, GUID *, BOOL *))ppv)(
                                     ppv,
                                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                     v10);
              if ( PropVariantForItem >= 0 )
              {
                PropVariantForItem = IPropertyStore_SetBool(*(_QWORD *)v10, &PKEY_IsPinnedToNameSpaceTree, 1LL);
                if ( PropVariantForItem >= 0 )
                  PropVariantForItem = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IPropertyStore **))v10)(
                                         *(_QWORD *)v10,
                                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                         a3);
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
              }
            }
          }
        }
        PropVariantClear(&pvar);
      }
      ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)PropVariantForItem;
}
