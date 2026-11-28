/*
 * XREFs of ?SetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180093280
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180092728 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z @ 0x180092FC8 (-SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180221E08 (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppListItem::SetValue(
        SystemSettings::StorageSenseHandlers::CAppTileData **this,
        unsigned __int8 a2)
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  int PackageFullName; // esi
  HSTRING v7; // rsi
  _RTL_CRITICAL_SECTION *v8; // rcx
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 256) != a2 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    PackageFullName = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(this[31], &string);
    if ( PackageFullName < 0 )
    {
      WindowsDeleteString(string);
      return (unsigned int)PackageFullName;
    }
    v7 = string;
    if ( (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(v4) >= 0
      && v7
      && (int)SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::SetBGState(v8, v7, a2) >= 0 )
    {
      *((_BYTE *)this + 256) = a2;
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, L"Value");
    WindowsDeleteString(string);
  }
  return 0LL;
}
