/*
 * XREFs of ??_ECLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180166094
 * Callers:
 *     ??_ECLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800456C0 (--_ECLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x180165E78 (--1CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *__fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::~CLanguageFeaturesOnDemandHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
