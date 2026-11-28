/*
 * XREFs of ?SetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180086450
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x180085D14 (-SetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C351C (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppListItem::SetValue(
        SystemSettings::StorageSenseHandlers::CAppTileData **this,
        unsigned __int8 a2)
{
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v4; // rcx
  int PackageFullName; // esi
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
      string = 0LL;
      return (unsigned int)PackageFullName;
    }
    if ( (int)SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::SetAppBGState(v4, string, a2) >= 0 )
      *((_BYTE *)this + 240) = a2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value");
    WindowsDeleteString(string);
    string = 0LL;
  }
  return 0LL;
}
