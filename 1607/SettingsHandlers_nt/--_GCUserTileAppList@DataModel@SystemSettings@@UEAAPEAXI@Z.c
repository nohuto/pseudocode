/*
 * XREFs of ??_GCUserTileAppList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801F6430
 * Callers:
 *     ??_ECUserTileAppList@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180042A50 (--_ECUserTileAppList@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x1801F5D7C (--1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CUserTileAppList *__fastcall SystemSettings::DataModel::CUserTileAppList::`scalar deleting destructor'(
        SystemSettings::DataModel::CUserTileAppList *this,
        char a2)
{
  SystemSettings::DataModel::CUserTileAppList::~CUserTileAppList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
