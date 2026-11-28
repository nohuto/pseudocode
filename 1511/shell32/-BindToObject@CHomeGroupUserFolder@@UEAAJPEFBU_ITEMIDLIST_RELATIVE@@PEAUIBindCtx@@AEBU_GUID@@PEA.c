/*
 * XREFs of ?BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180211560
 * Callers:
 *     ?BindToStorage@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A3870 (-BindToStorage@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PE.c)
 *     ?GetScopeAndSubQueries@CHomeGroupUserFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1804A4310 (-GetScopeAndSubQueries@CHomeGroupUserFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEA.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1804A4820 (-ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIS.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180006680 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetKnownObjectFromStream@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEBQEBU_GUID@@IAEBU1@PEAPEAX@Z @ 0x1802D558C (--$GetKnownObjectFromStream@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEB.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UITEMID@@$0BJIHADBE@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A41E0 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UITEMID@@$0BJIHADBE@@@SAJPEFBU_ITEMIDLIST_RELATIV.c)
 *     ?_CreateFolderForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A4CD4 (-_CreateFolderForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetUsersFilesDescription@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A57A0 (-_GetUsersFilesDescription@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserFolder::BindToObject(
        CHomeGroupUserFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  CHomeGroupUserFolder *v9; // rcx
  _QWORD *v10; // r9
  __int64 v11; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  int PropertyStorageFromIDList; // esi
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  void *v18; // [rsp+38h] [rbp-18h] BYREF

  *a5 = 0LL;
  if ( (unsigned int)ILIsChild(a2) )
  {
    v11 = *v10 - *(_QWORD *)&GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9.Data1;
    if ( *v10 == *(_QWORD *)&GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9.Data1 )
      v11 = v10[1] - *(_QWORD *)GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9.Data4;
    if ( !v11 )
      return (unsigned int)CHomeGroupUserFolder::_GetUsersFilesDescription(v9, a2, a4, a5);
    v13 = *(_QWORD *)&IID_IPropertyStore.Data1 - *v10;
    if ( *(_QWORD *)&IID_IPropertyStore.Data1 == *v10 )
      v13 = *(_QWORD *)IID_IPropertyStore.Data4 - v10[1];
    if ( !v13 )
      return (unsigned int)CItemIDFactory<ITEMID,428278548>::GetPropertyStorageFromIDList(v9, v10, a5);
    v14 = *v10 - *(_QWORD *)&GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c.Data1;
    if ( *v10 == *(_QWORD *)&GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c.Data1 )
      v14 = v10[1] - *(_QWORD *)GUID_5f6942bb_61c5_4fe5_9956_f7c99812f95c.Data4;
    if ( v14 )
      return (unsigned int)CHomeGroupUserFolder::_CreateFolderForItem(
                             (CHomeGroupUserFolder *)((char *)this - 24),
                             a2,
                             a4,
                             a5);
    PropertyStorageFromIDList = CItemIDFactory<ITEMID,428278548>::GetPropertyStorageFromIDList(
                                  v9,
                                  &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                  &pv);
    if ( PropertyStorageFromIDList >= 0 )
    {
      v18 = pv;
      if ( pv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 8LL))(pv);
      PropertyStorageFromIDList = CPropertyStoreHelperBase<INamedPropertyStore>::GetKnownObjectFromStream<unsigned short const *>(
                                    &v18,
                                    L"HomeGroupUserFolderCapabilities",
                                    &off_18069D5E0);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v18);
    }
  }
  else
  {
    PropertyStorageFromIDList = SHILCloneFirst((const ITEMIDLIST *)v9, (LPITEMIDLIST *)&pv);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = CHomeGroupUserFolder::_CreateFolderForItem(
                                    (CHomeGroupUserFolder *)((char *)this - 24),
                                    (const struct _ITEMID_CHILD *)pv,
                                    &GUID_000214e6_0000_0000_c000_000000000046,
                                    &v18);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, char *, struct IBindCtx *, const struct _GUID *, void **))(*(_QWORD *)v18 + 40LL))(
                                      v18,
                                      (char *)a2 + *(unsigned __int16 *)a2,
                                      a3,
                                      a4,
                                      a5);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)PropertyStorageFromIDList;
}
