/*
 * XREFs of ??_GCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18014678C
 * Callers:
 *     ??_ECLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180015960 (--_ECLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x180146644 (--1CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler::~CLanguageSpeechFeaturesOnDemandHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
