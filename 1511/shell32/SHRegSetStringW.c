/*
 * XREFs of SHRegSetStringW @ 0x180562720
 * Callers:
 *     CheckWinIniForAssocs @ 0x18001AB40 (CheckWinIniForAssocs.c)
 *     ?SampleEnlightenmentUser@@YAJXZ @ 0x1800D8378 (-SampleEnlightenmentUser@@YAJXZ.c)
 *     ?_CreateHKCUApplicationKey@@YAHPEBGH@Z @ 0x18028DD60 (-_CreateHKCUApplicationKey@@YAHPEBGH@Z.c)
 *     CreatePerUserProtocolIdentifier @ 0x18028E630 (CreatePerUserProtocolIdentifier.c)
 *     ?_MimeTypeSet@@YAJPEBG0@Z @ 0x1802955AC (-_MimeTypeSet@@YAJPEBG0@Z.c)
 *     ?_StartMenuClientSet@@YAJPEBG0@Z @ 0x180295ED0 (-_StartMenuClientSet@@YAJPEBG0@Z.c)
 *     ?SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ @ 0x180305000 (-SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ.c)
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x180308334 (-_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z.c)
 *     ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18037BC70 (-SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_PublishMessageToOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG@Z @ 0x180390614 (-_PublishMessageToOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z @ 0x1803D8100 (-SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?MigrateUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803F60BC (-MigrateUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803F6F40 (-SetPendingRedirectionUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00U_GUID@@K@Z @ 0x1803F7300 (-SetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 *     ?SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z @ 0x1803F7924 (-SetUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBG0@Z.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x1804B88B0 (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x1804B894C (-_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z.c)
 *     ?_SetBackgroundColor@CDesktopWallpaper@@AEAAJK@Z @ 0x1804C25F4 (-_SetBackgroundColor@CDesktopWallpaper@@AEAAJK@Z.c)
 *     ?_UpdateImageHistory@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x1804C2AD4 (-_UpdateImageHistory@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 *     SetProgIdAndHash @ 0x18052B570 (SetProgIdAndHash.c)
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x18052C970 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILIT.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x18052CF9C (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_CreatePushNotificationRegistrationFallback@@YAJPEBG0K@Z @ 0x180579758 (-_CreatePushNotificationRegistrationFallback@@YAJPEBG0K@Z.c)
 *     ?_WriteToRegistry@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILETIME@@@Z @ 0x1805B3ED4 (-_WriteToRegistry@CFeedbackQuestionState@FeedbackQuestions@Internal@Windows@@AEAAJAEBU_FILETIME@.c)
 *     ?SetSplashScreenProperties@@YAJPEBG000@Z @ 0x1805D5858 (-SetSplashScreenProperties@@YAJPEBG000@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800CE4A8 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SHRegSetStringW(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, BYTE *a4)
{
  unsigned __int64 v4; // rax
  __int64 result; // rax

  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&a4[2 * v4] );
  if ( v4 >= 0x7FFFFFFF )
    result = 534LL;
  else
    result = _RegSetKeyValue(a1, a2, a3, 1u, a4, 2 * (int)v4 + 2);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
