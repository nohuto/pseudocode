/*
 * XREFs of ??_ECJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180134C00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@UEAA@XZ @ 0x180131D10 (--1CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@UEAA@XZ.c)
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
