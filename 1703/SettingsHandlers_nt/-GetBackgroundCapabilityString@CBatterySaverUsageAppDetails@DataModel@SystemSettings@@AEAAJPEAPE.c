/*
 * XREFs of ?GetBackgroundCapabilityString@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A31F8
 * Callers:
 *     ?GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A3440 (-GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180070D80 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetBackgroundCapabilityStringForDesktopApp@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A3270 (-GetBackgroundCapabilityStringForDesktopApp@CBatterySaverUsageAppDetails@DataModel@SystemSetting.c)
 *     ?GetBackgroundCapabilityStringForModernApp@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A3364 (-GetBackgroundCapabilityStringForModernApp@CBatterySaverUsageAppDetails@DataModel@SystemSettings.c)
 *     ?IsDesktopAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x1800A3D94 (-IsDesktopAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPE.c)
 *     ?IsModernAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x1800A3EC0 (-IsModernAppBackgroundManageable@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@AEAAJPEA.c)
 */

int __fastcall SystemSettings::DataModel::CBatterySaverUsageAppDetails::GetBackgroundCapabilityString(
        SystemSettings::DataModel::CBatterySaverUsageAppDetails *this,
        unsigned __int16 **a2)
{
  int result; // eax
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h]
  bool v8; // [rsp+50h] [rbp+18h] BYREF
  bool v9; // [rsp+58h] [rbp+20h] BYREF

  result = SystemSettings::DataModel::CBatterySaverUsageAppDetails::IsModernAppBackgroundManageable(this, &v8);
  if ( result >= 0 )
  {
    result = SystemSettings::DataModel::CBatterySaverUsageAppDetails::IsDesktopAppBackgroundManageable(this, &v9);
    if ( result >= 0 )
    {
      if ( v8 )
      {
        return SystemSettings::DataModel::CBatterySaverUsageAppDetails::GetBackgroundCapabilityStringForModernApp(
                 this,
                 a2);
      }
      else if ( v9 )
      {
        return SystemSettings::DataModel::CBatterySaverUsageAppDetails::GetBackgroundCapabilityStringForDesktopApp(
                 this,
                 a2);
      }
      else
      {
        return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, (const unsigned __int16 *)&pszDefault, 0LL, v7, a2);
      }
    }
  }
  return result;
}
