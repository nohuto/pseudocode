/*
 * XREFs of ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180197B58
 * Callers:
 *     ?get_Description@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18019B3B0 (-get_Description@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING.c)
 *     ?get_IsApplicable@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18019B650 (-get_IsApplicable@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x1801A3F08 (-_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings.c)
 *     ?ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801A65F0 (-ShouldHideSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 *     ?get_Description@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802323F0 (-get_Description@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?VerifyConvenienceLogonMethodAllowed@@YAJW4ConvenienceLogonMethod@@@Z @ 0x18027F288 (-VerifyConvenienceLogonMethodAllowed@@YAJW4ConvenienceLogonMethod@@@Z.c)
 *     ?s_GetState@CHardwareDetection@@SA?AW4HardwareState@1@XZ @ 0x18029B108 (-s_GetState@CHardwareDetection@@SA-AW4HardwareState@1@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 */

__int64 IsOS_OS_ANYSERVER(void)
{
  unsigned int Version; // ecx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v3; // [rsp+13Ah] [rbp-1Eh]

  VersionInformation.dwOSVersionInfoSize = 284;
  Version = GetVersionExW(&VersionInformation);
  if ( Version )
    return (unsigned __int8)(v3 - 2) <= 1u;
  return Version;
}
