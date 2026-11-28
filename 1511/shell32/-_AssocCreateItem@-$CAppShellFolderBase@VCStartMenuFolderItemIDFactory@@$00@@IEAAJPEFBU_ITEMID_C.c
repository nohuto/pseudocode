/*
 * XREFs of ?_AssocCreateItem@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A577C
 * Callers:
 *     ?GetUIObjectOf@CStartMenuFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180217310 (-GetUIObjectOf@CStartMenuFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX.c)
 * Callees:
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18002FDBC (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800D4D20 (-IsStartMenuEnabled@@YA_NXZ.c)
 *     AssocCreateForClasses @ 0x1800E00E0 (AssocCreateForClasses.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetHostModeProperties@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@PEAIPEAH@Z @ 0x1805A5BBC (-_GetHostModeProperties@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_IT.c)
 *     ?_GetItemStringProperty@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1805A5D0C (-_GetItemStringProperty@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_IT.c)
 */

__int64 __fastcall CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_AssocCreateItem(
        __int64 a1,
        __int64 a2,
        const IID *a3,
        void **a4)
{
  __int64 v7; // rcx
  HRESULT ItemStringProperty; // ebx
  GUID *v9; // rbx
  const WCHAR *v10; // rcx
  bool started; // al
  int v13; // [rsp+20h] [rbp-40h] BYREF
  int v14; // [rsp+24h] [rbp-3Ch] BYREF
  const WCHAR *v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h]
  __int64 v17; // [rsp+38h] [rbp-28h]
  ASSOCIATIONELEMENT rgClasses; // [rsp+40h] [rbp-20h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  ItemStringProperty = CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_GetItemStringProperty(
                         v7,
                         a2,
                         &PKEY_AppUserModel_ID,
                         &v15);
  if ( ItemStringProperty >= 0 )
  {
    v9 = (GUID *)&`CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_AssocCreateItem'::`2'::c_appIdToProgIdMap;
    while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
              &v15,
              *(const WCHAR **)&v9->Data1,
              -1) != 2 )
    {
      if ( ++v9 == &GUID_ed5b8534_bb5e_4ace_b1af_7c0498226aa0 )
        goto LABEL_7;
    }
    v10 = *(const WCHAR **)v9->Data4;
    if ( v10 )
      goto LABEL_14;
LABEL_7:
    ItemStringProperty = CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::_GetHostModeProperties(
                           v10,
                           a2,
                           &v14,
                           &v13);
    if ( ItemStringProperty < 0 )
      goto LABEL_15;
    if ( v14 )
    {
      v10 = L"Launcher.DualModeApplication";
      if ( !v13 )
        v10 = L"Launcher.ImmersiveApplication";
    }
    else
    {
      started = IsStartMenuEnabled();
      v10 = L"Launcher.AllAppsDesktopApplication";
      if ( !started )
        v10 = L"Launcher.DesktopApplication";
    }
LABEL_14:
    rgClasses.hkClass = 0LL;
    rgClasses.pszClass = v10;
    rgClasses.ac = ASSOCCLASS_FOLDER|ASSOCCLASS_PROGID_STR;
    ItemStringProperty = AssocCreateForClasses(&rgClasses, 1u, a3, a4);
  }
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)ItemStringProperty;
}
