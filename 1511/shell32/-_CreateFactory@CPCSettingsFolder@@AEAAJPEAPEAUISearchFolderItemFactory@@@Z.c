/*
 * XREFs of ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18003974C
 * Callers:
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180039EF0 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x18027F824 (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x18000AA18 (-GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z.c)
 *     GetScopeForSearch @ 0x18000D044 (GetScopeForSearch.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHSimpleItemFromAttributes @ 0x180025E60 (SHSimpleItemFromAttributes.c)
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x180039AC8 (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPCSettingsFolder::_CreateFactory(CPCSettingsFolder *this, struct ISearchFolderItemFactory **a2)
{
  int PCSettingsPathForCurrentUser; // ebx
  int CachedScopeItemFlag; // ebx
  struct ISearchFolderItemFactory *v5; // rax
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-D0h] BYREF
  IUnknown *v8; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+58h] [rbp-B0h] BYREF

  *a2 = 0LL;
  PCSettingsPathForCurrentUser = GetPCSettingsPathForCurrentUser(pszPathOut);
  if ( PCSettingsPathForCurrentUser >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v9);
    PCSettingsPathForCurrentUser = SHSimpleItemFromAttributes(
                                     pszPathOut,
                                     0x10u,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     (void **)&v9);
    if ( PCSettingsPathForCurrentUser >= 0 )
    {
      *(_QWORD *)SecuritySet = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
      PCSettingsPathForCurrentUser = CoCreateInstance(
                                       &CLSID_SearchFolderItemFactory,
                                       0LL,
                                       3u,
                                       &GUID_a0ffbc28_5482_4366_be27_3e81e78e06c2,
                                       (LPVOID *)SecuritySet);
      if ( PCSettingsPathForCurrentUser >= 0 )
      {
        v8 = 0LL;
        CachedScopeItemFlag = CPCSettingsFolder::_GetCachedScopeItemFlag();
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v8);
        PCSettingsPathForCurrentUser = GetScopeForSearch(v9, 2u, CachedScopeItemFlag, &v8);
        if ( PCSettingsPathForCurrentUser >= 0 )
        {
          v10 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
          PCSettingsPathForCurrentUser = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet)(
                                           *(_QWORD *)SecuritySet,
                                           &GUID_bd59c2f9_f763_400d_a76e_028c35d047b8,
                                           &v10);
          if ( PCSettingsPathForCurrentUser >= 0 )
          {
            PCSettingsPathForCurrentUser = (*(__int64 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v10 + 32LL))(
                                             v10,
                                             v8);
            if ( PCSettingsPathForCurrentUser >= 0 )
            {
              PCSettingsPathForCurrentUser = (*(__int64 (__fastcall **)(_QWORD, __int64, struct _tagpropertykey *))(**(_QWORD **)SecuritySet + 56LL))(
                                               *(_QWORD *)SecuritySet,
                                               27LL,
                                               &c_rgPCSettingsQueryRequiredProperties);
              if ( PCSettingsPathForCurrentUser >= 0 )
              {
                v5 = *(struct ISearchFolderItemFactory **)SecuritySet;
                *(_QWORD *)SecuritySet = 0LL;
                *a2 = v5;
              }
            }
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v8);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v9);
  }
  return (unsigned int)PCSettingsPathForCurrentUser;
}
