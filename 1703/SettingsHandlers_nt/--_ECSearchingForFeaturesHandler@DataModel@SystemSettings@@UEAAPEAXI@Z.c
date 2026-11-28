/*
 * XREFs of ??_ECSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180165AFC
 * Callers:
 *     ??_ECSearchingForFeaturesHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180045650 (--_ECSearchingForFeaturesHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x180165A38 (--1CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSearchingForFeaturesHandler *__fastcall SystemSettings::DataModel::CSearchingForFeaturesHandler::`vector deleting destructor'(
        SystemSettings::DataModel::CSearchingForFeaturesHandler *this,
        char a2)
{
  SystemSettings::DataModel::CSearchingForFeaturesHandler::~CSearchingForFeaturesHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
