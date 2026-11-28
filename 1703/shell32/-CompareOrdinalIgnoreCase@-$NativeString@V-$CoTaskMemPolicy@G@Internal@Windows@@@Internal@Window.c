/*
 * XREFs of ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18006B704
 * Callers:
 *     ?IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z @ 0x180095A24 (-IsSameIdentifier@CStorageProviderRootsCache@@QEAA_NPEBG@Z.c)
 *     ?GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z @ 0x180095A4C (-GetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG_NPEAPEAG@Z.c)
 *     ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x180095D3C (-_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z.c)
 *     ?_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z @ 0x18019162C (-_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x180387444 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_180387444.c)
 *     ?DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803877A0 (-DoesOverlapWithSyncRoots@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?MigrateUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x180388D50 (-MigrateUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x180389334 (-RemovePendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z @ 0x180389884 (-RemoveUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x180389C08 (-SetPendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@000U_GUID@@111K@Z @ 0x180389FF4 (-SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 *     ?SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x18038AAC0 (-SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z @ 0x18038B0AC (-_UpdateStorageProviderIdInExtrinsicPropertyStore@CStorageProviderRootsCache@@AEAAXPEBG0@Z.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180479978 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
        const WCHAR **a1,
        const WCHAR *a2,
        int a3)
{
  const WCHAR *v3; // r10
  const WCHAR *v5; // rax
  int v6; // r11d
  const WCHAR *v7; // rcx

  v3 = &pszPath;
  v5 = a1[1];
  v6 = a2 != 0LL ? a3 : 0;
  if ( !a2 )
    a2 = &pszPath;
  if ( v5 == (const WCHAR *)-1LL )
  {
    v7 = *a1;
    if ( v7 )
    {
      do
        v5 = (const WCHAR *)((char *)v5 + 1);
      while ( v7[(_QWORD)v5] );
    }
    else
    {
      LODWORD(v5) = 0;
    }
  }
  if ( *a1 )
    v3 = *a1;
  return CompareStringOrdinal(v3, (int)v5, a2, v6, 1);
}
