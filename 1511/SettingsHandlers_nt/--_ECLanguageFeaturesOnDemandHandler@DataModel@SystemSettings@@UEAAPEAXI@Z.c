/*
 * XREFs of ??_ECLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180146754
 * Callers:
 *     ??_ECLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180015950 (--_ECLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x180146554 (--1CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::~CLanguageFeaturesOnDemandHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
