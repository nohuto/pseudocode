/*
 * XREFs of ?SetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180049DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x180049644 (-SetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802520A8 (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

int __fastcall SystemSettings::DataModel::CBackgroundAppListItem::SetValue(
        SystemSettings::StorageSenseHandlers::CAppTileData **this,
        unsigned __int8 a2)
{
  int result; // eax
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v5; // rcx
  HSTRING v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 224) != a2 )
  {
    result = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(this[27], &v6);
    if ( result < 0 )
      return result;
    if ( (int)SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::SetAppBGState(v5, v6, a2) >= 0 )
      *((_BYTE *)this + 224) = a2 != 0;
  }
  return 0;
}
