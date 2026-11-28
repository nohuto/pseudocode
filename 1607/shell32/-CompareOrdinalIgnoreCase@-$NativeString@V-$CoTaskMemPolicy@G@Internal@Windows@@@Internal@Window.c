/*
 * XREFs of ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180105A34
 * Callers:
 *     ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x1800A233C (-_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z.c)
 *     ?_OpenAppSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGPEAPEAU2@@Z @ 0x1800A3028 (-_OpenAppSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGPEAPEAU2@@Z.c)
 *     ?_AddAppData@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z @ 0x1800A3354 (-_AddAppData@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z.c)
 *     ?_IsRecentItemTracked@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@PEA_N@Z @ 0x180136898 (-_IsRecentItemTracked@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@PEA_N@Z.c)
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180183024 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 *     ?GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z @ 0x1801A0C6C (-GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z.c)
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x1801A0D0C (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180408220 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?SetFileNameAndMode@CExtrinsicPropertyStore@@UEAAJPEBGK@Z @ 0x18040ABE0 (-SetFileNameAndMode@CExtrinsicPropertyStore@@UEAAJPEBGK@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x18041896C (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_18041896C.c)
 *     ?DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x180418CCC (-DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?MigrateUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x180419B40 (-MigrateUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x18041A0D0 (-RemovePendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x18041A5D0 (-RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x18041A924 (-SetPendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00U_GUID@@1K@Z @ 0x18041ACE0 (-SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 *     ?SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x18041B3AC (-SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z @ 0x18041BA54 (-_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z.c)
 *     ?_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z @ 0x180464CF0 (-_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
        const WCHAR **a1,
        const WCHAR *a2,
        int a3)
{
  const WCHAR *v3; // r10
  __int64 v5; // rax
  int v6; // r11d
  const WCHAR *v7; // r8
  const WCHAR *v9; // rcx

  v3 = &pszPath;
  v5 = (__int64)a1[1];
  v6 = a2 != 0LL ? a3 : 0;
  v7 = &pszPath;
  if ( a2 )
    v7 = a2;
  if ( v5 == -1 )
  {
    v9 = *a1;
    if ( v9 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( v9[v5] );
    }
    else
    {
      LODWORD(v5) = 0;
    }
  }
  if ( *a1 )
    v3 = *a1;
  return CompareStringOrdinal(v3, v5, v7, v6, 1);
}
