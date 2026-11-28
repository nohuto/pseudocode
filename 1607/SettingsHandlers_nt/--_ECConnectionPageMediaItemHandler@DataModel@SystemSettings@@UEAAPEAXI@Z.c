/*
 * XREFs of ??_ECConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009AE4C
 * Callers:
 *     ??_ECConnectionPageMediaItemHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180040500 (--_ECConnectionPageMediaItemHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x18009ADA4 (--1CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CConnectionPageMediaItemHandler *__fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::`vector deleting destructor'(
        SystemSettings::DataModel::CConnectionPageMediaItemHandler *this,
        char a2)
{
  SystemSettings::DataModel::CConnectionPageMediaItemHandler::~CConnectionPageMediaItemHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
