/*
 * XREFs of ?SetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180097B40
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180053504 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z @ 0x180097878 (-SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180264890 (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppListItem::SetValue(
        SystemSettings::StorageSenseHandlers::CAppTileData **this,
        unsigned __int8 a2)
{
  int PackageFullName; // esi
  HSTRING v6; // rsi
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v7; // rcx
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 240) != a2 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    PackageFullName = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(this[29], &string);
    if ( PackageFullName < 0 )
    {
      WindowsDeleteString(string);
      return (unsigned int)PackageFullName;
    }
    v6 = string;
    if ( (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton) >= 0
      && v6
      && (int)SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::SetBGState(v7, v6, a2) >= 0 )
    {
      *((_BYTE *)this + 240) = a2;
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, L"Value");
    WindowsDeleteString(string);
  }
  return 0LL;
}
