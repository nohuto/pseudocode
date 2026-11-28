/*
 * XREFs of ??_ECJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013AF60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@UEAA@XZ @ 0x180138A4C (--1CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink *__fastcall SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink::`vector deleting destructor'(
        SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_PrivacyHyperlink::~CJapaneseIME_PrivacyHyperlink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
