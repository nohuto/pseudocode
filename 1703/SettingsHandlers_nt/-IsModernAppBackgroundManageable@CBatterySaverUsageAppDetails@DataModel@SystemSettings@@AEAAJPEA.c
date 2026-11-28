/*
 * XREFs of ?IsModernAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x1800A3EC0
 * Callers:
 *     ?GetBackgroundCapabilityString@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A31F8 (-GetBackgroundCapabilityString@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     ?GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A3440 (-GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?IsDesktopAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x1800A3D94 (-IsDesktopAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPE.c)
 *     ?SetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A3F80 (-SetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIns.c)
 * Callees:
 *     ?GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x1800A7294 (-GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUH.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180264890 (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageAppDetails::IsModernAppBackgroundManageable(
        SystemSettings::StorageSenseHandlers::CAppTileData **this,
        bool *a2)
{
  int PackageFullName; // ebx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v5; // rcx
  HSTRING v6; // rdx
  int v8; // [rsp+40h] [rbp+8h] BYREF
  HSTRING string; // [rsp+48h] [rbp+10h] BYREF

  PackageFullName = 0;
  string = 0LL;
  v8 = 0;
  *a2 = 0;
  if ( !*((_BYTE *)this + 280) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    PackageFullName = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(this[30], &string);
    if ( PackageFullName >= 0 )
    {
      v6 = string;
      string = 0LL;
      PackageFullName = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBackgroundCapable(
                          v5,
                          v6,
                          &v8);
      if ( PackageFullName >= 0 )
        *a2 = v8 != 0;
    }
    else
    {
      WindowsDeleteString(string);
      string = 0LL;
    }
  }
  WindowsDeleteString(string);
  return (unsigned int)PackageFullName;
}
