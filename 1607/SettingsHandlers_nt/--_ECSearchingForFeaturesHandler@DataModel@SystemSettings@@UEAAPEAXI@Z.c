/*
 * XREFs of ??_ECSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18016CC68
 * Callers:
 *     ??_ECSearchingForFeaturesHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180042500 (--_ECSearchingForFeaturesHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x18016CBA8 (--1CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSearchingForFeaturesHandler::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CSearchingForFeaturesHandler::~CSearchingForFeaturesHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
