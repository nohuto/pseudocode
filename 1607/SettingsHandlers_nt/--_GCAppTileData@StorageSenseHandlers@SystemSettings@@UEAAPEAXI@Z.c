/*
 * XREFs of ??_GCAppTileData@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180082F80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppTileData@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x180082C4C (--1CAppTileData@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::StorageSenseHandlers::CAppTileData *__fastcall SystemSettings::StorageSenseHandlers::CAppTileData::`scalar deleting destructor'(
        SystemSettings::StorageSenseHandlers::CAppTileData *this,
        char a2)
{
  SystemSettings::StorageSenseHandlers::CAppTileData::~CAppTileData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
