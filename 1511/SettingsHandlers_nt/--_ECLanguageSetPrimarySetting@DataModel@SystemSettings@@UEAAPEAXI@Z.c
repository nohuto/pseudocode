/*
 * XREFs of ??_ECLanguageSetPrimarySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800FBC30
 * Callers:
 *     ??_ECLanguageSetPrimarySetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800150A0 (--_ECLanguageSetPrimarySetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageSetPrimarySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800FAD84 (--1CLanguageSetPrimarySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageSetPrimarySetting *__fastcall SystemSettings::DataModel::CLanguageSetPrimarySetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageSetPrimarySetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageSetPrimarySetting::~CLanguageSetPrimarySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
