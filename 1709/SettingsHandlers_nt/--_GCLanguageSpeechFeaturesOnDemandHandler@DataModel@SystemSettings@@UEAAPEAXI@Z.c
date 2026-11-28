/*
 * XREFs of ??_GCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013D588
 * Callers:
 *     ??_ECLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180041BA0 (--_ECLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x18013D504 (--1CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler *__fastcall SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler::~CLanguageSpeechFeaturesOnDemandHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
