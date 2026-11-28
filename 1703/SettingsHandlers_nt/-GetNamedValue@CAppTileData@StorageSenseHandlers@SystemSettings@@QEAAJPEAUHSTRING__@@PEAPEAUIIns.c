/*
 * XREFs of ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180264420
 * Callers:
 *     ?GetValue@CBackgroundAppListItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180097470 (-GetValue@CBackgroundAppListItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A3440 (-GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 *     ?GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C4C60 (-GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?GetProperty@CUserTileAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D6930 (-GetProperty@CUserTileAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005EFE0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180071AA8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetLogoBackground@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAI@Z @ 0x180263478 (-GetLogoBackground@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAI@Z.c)
 *     ?GetLogoPath@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802639A8 (-GetLogoPath@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetPackageFamilyName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180264668 (-GetPackageFamilyName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::GetNamedValue(
        SystemSettings::StorageSenseHandlers::CAppTileData *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int LogoBackground; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  int LogoPath; // eax
  const unsigned __int16 *v10; // r8
  HSTRING string; // [rsp+50h] [rbp+30h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  LogoBackground = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180372088, v7) )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    LogoPath = SystemSettings::StorageSenseHandlers::CAppTileData::GetLogoPath(this, &string);
LABEL_8:
    LogoBackground = LogoPath;
    if ( LogoPath >= 0 )
      LogoBackground = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    WindowsDeleteString(string);
    return LogoBackground;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18033DD18, v8) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5BF0, v10) )
      return LogoBackground;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    LogoPath = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFamilyName(this, &string);
    goto LABEL_8;
  }
  LogoBackground = SystemSettings::StorageSenseHandlers::CAppTileData::GetLogoBackground(this, (unsigned int *)&string);
  if ( (LogoBackground & 0x80000000) == 0 )
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32((unsigned int)string, a3);
  return LogoBackground;
}
