/*
 * XREFs of ?GetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAA_NXZ @ 0x180048E40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x1800478D8 (-GetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802520A8 (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CBackgroundAppListItem::GetValue(
        SystemSettings::StorageSenseHandlers::CAppTileData **this)
{
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v2; // rcx
  bool v4; // zf
  int v5; // [rsp+30h] [rbp+8h] BYREF
  HSTRING v6; // [rsp+38h] [rbp+10h] BYREF

  if ( SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(this[27], &v6) < 0
    || (int)SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetAppBGState(v2, v6, &v5) < 0 )
  {
    return 0;
  }
  v4 = v5 == 0;
  *((_BYTE *)this + 224) = v5 != 0;
  return !v4;
}
