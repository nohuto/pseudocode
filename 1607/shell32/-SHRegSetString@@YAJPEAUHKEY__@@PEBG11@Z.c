/*
 * XREFs of ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18007D150
 * Callers:
 *     CheckWinIniForAssocs @ 0x1800195E0 (CheckWinIniForAssocs.c)
 *     ?_AddAppSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z @ 0x18001B2E0 (-_AddAppSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z.c)
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x18002E7B0 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     ?_AddRecentItemSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z @ 0x1801366B8 (-_AddRecentItemSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@@Z.c)
 *     ?SetProgIdAndHash@@YAJPEAUHKEY__@@PEBG111_N@Z @ 0x1802F1C38 (-SetProgIdAndHash@@YAJPEAUHKEY__@@PEBG111_N@Z.c)
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x1802F381C (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 *     CreatePerUserProtocolIdentifier @ 0x1802F4748 (CreatePerUserProtocolIdentifier.c)
 *     ?_MimeTypeSet@@YAJPEBG0@Z @ 0x1802FB758 (-_MimeTypeSet@@YAJPEBG0@Z.c)
 *     ?_StartMenuClientSet@@YAJPEBG0@Z @ 0x1802FC03C (-_StartMenuClientSet@@YAJPEBG0@Z.c)
 *     ?SetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAG@Z @ 0x18035A9B0 (-SetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAG@Z.c)
 *     ?SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ @ 0x180375080 (-SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ.c)
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x180377684 (-_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z.c)
 *     ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18037B550 (-SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_PublishMessageToOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG@Z @ 0x1803B8130 (-_PublishMessageToOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z @ 0x1803FCF30 (-SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?MigrateUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x180419B40 (-MigrateUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x18041A924 (-SetPendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00U_GUID@@1K@Z @ 0x18041ACE0 (-SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 *     ?SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x18041B3AC (-SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x1804BAB50 (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x1804BABEC (-_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z.c)
 *     ?_SetBackgroundColor@CDesktopWallpaper@@AEAAJK@Z @ 0x1804C610C (-_SetBackgroundColor@CDesktopWallpaper@@AEAAJK@Z.c)
 *     ?_UpdateImageHistory@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x1804C65EC (-_UpdateImageHistory@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18007D1F8 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

int __fastcall SHRegSetString(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned __int64 v4; // rax
  int result; // eax

  v4 = -1LL;
  do
    ++v4;
  while ( a4[v4] );
  if ( v4 >= 0x7FFFFFFF )
    result = 534;
  else
    result = _RegSetKeyValue(a1, a2, a3, 1u, a4, 2 * v4 + 2);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
