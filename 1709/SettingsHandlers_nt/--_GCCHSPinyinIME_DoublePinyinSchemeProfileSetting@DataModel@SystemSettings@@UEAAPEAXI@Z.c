/*
 * XREFs of ??_GCCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F1260
 * Callers:
 *     ??_ECCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18003E0B0 (--_ECCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ECE70 (--1CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *__fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting::~CCHSPinyinIME_DoublePinyinSchemeProfileSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
