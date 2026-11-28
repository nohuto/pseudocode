/*
 * XREFs of ?GetBackgroundCapabilityStringForModernApp@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A3364
 * Callers:
 *     ?GetBackgroundCapabilityString@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A31F8 (-GetBackgroundCapabilityString@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEAPE.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180070D80 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x1800A7204 (-GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRIN.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180264890 (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageAppDetails::GetBackgroundCapabilityStringForModernApp(
        SystemSettings::StorageSenseHandlers::CAppTileData **this,
        unsigned __int16 **a2)
{
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v4; // rcx
  int PackageFullName; // ebx
  HSTRING v6; // rdx
  __int64 v7; // rdx
  unsigned __int16 **v8; // r8
  int ResourceStringById; // eax
  wchar_t *v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-28h]
  int v13; // [rsp+50h] [rbp+8h] BYREF
  HSTRING string; // [rsp+60h] [rbp+18h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  PackageFullName = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(this[30], &string);
  if ( PackageFullName >= 0 )
  {
    v13 = 0;
    v6 = string;
    string = 0LL;
    PackageFullName = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBGCapability(
                        v4,
                        v6,
                        (enum SystemSettings::DataModel::BackgroundCapability *)&v13);
    if ( PackageFullName >= 0 )
    {
      if ( v13 != 1 )
      {
        if ( v13 == 2 )
        {
LABEL_8:
          v10 = L"BatterySaver_UsagePage_AppBackgroundCapability_ManagedBySystem";
LABEL_10:
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)v10,
                                 a2,
                                 v8);
          goto LABEL_11;
        }
        if ( v13 != 3 )
        {
          if ( v13 != 4 )
          {
            ResourceStringById = _AllocStringWorker<CTCoAllocPolicy>(
                                   (unsigned int)(v13 - 3),
                                   v7,
                                   (const unsigned __int16 *)&pszDefault,
                                   0LL,
                                   v12,
                                   a2);
LABEL_11:
            PackageFullName = ResourceStringById;
            goto LABEL_12;
          }
          goto LABEL_8;
        }
      }
      v10 = L"BatterySaver_UsagePage_AppBackgroundCapability_ManagedByUser";
      goto LABEL_10;
    }
  }
LABEL_12:
  WindowsDeleteString(string);
  return (unsigned int)PackageFullName;
}
