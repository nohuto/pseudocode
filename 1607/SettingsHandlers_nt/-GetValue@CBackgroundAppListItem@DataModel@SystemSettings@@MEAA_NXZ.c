/*
 * XREFs of ?GetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAA_NXZ @ 0x180085630
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x180084098 (-GetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C351C (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CBackgroundAppListItem::GetValue(
        SystemSettings::DataModel::CBackgroundAppListItem *this)
{
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v2; // rcx
  bool v3; // bl
  int v5; // [rsp+40h] [rbp+8h] BYREF
  HSTRING string; // [rsp+48h] [rbp+10h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(
         *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 29),
         &string) < 0
    || (int)SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetAppBGState(v2, string, &v5) < 0 )
  {
    v3 = 0;
  }
  else
  {
    v3 = v5 != 0;
    *((_BYTE *)this + 240) = v5 != 0;
  }
  WindowsDeleteString(string);
  return v3;
}
