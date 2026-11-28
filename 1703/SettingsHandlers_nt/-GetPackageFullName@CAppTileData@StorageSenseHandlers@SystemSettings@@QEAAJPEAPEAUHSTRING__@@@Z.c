/*
 * XREFs of ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180264890
 * Callers:
 *     ?GetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800973E0 (-GetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?SetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180097B40 (-SetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?get_IsSetByGroupPolicy@CBackgroundAppListItem@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180098440 (-get_IsSetByGroupPolicy@CBackgroundAppListItem@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?GetBackgroundCapabilityStringForModernApp@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A3364 (-GetBackgroundCapabilityStringForModernApp@CBatterySaverUsageAppDetails@DataModel@SystemSettings.c)
 *     ?GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A3440 (-GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?IsModernAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x1800A3EC0 (-IsModernAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEA.c)
 *     ?SetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A3F80 (-SetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIns.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAppInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025FC64 (--$As@UIAppInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ??$As@UIPackageInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPackageInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025FCDC (--$As@UIPackageInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180264748 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(
        SystemSettings::StorageSenseHandlers::CAppTileData *this,
        HSTRING *a2)
{
  int v2; // eax
  int PackageFullName; // ebx
  SystemSettings::StorageSenseHandlers::CAppInfo *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 16);
  PackageFullName = 0;
  switch ( v2 )
  {
    case 0:
      v6 = 0LL;
      PackageFullName = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IPackageInfo>(
                          (_QWORD *)this + 7,
                          (__int64 *)&v6);
      if ( PackageFullName >= 0 )
        PackageFullName = (*(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v6 + 80LL))(
                            v6,
                            a2);
LABEL_4:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      return (unsigned int)PackageFullName;
    case 1:
      v6 = 0LL;
      PackageFullName = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IAppInfo>(
                          (_QWORD *)this + 7,
                          (__int64 *)&v6);
      if ( PackageFullName >= 0 )
        PackageFullName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(v6, a2);
      goto LABEL_4;
    case 2:
      *a2 = 0LL;
      PackageFullName = -2147024809;
      break;
  }
  return (unsigned int)PackageFullName;
}
