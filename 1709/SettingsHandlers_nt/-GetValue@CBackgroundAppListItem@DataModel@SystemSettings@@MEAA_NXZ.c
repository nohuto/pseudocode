/*
 * XREFs of ?GetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800929F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x180092308 (-GetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180221E08 (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CBackgroundAppListItem::GetValue(
        SystemSettings::DataModel::CBackgroundAppListItem *this)
{
  bool v2; // bl
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v3; // rcx
  int v5; // [rsp+40h] [rbp+8h] BYREF
  HSTRING string; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(
         *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 31),
         &string) >= 0
    && (int)SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetAppBGState(v3, string, &v5) >= 0 )
  {
    v2 = v5 != 0;
    *((_BYTE *)this + 256) = v5 != 0;
  }
  WindowsDeleteString(string);
  return v2;
}
