/*
 * XREFs of ??_ECCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F11D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ECCB4 (--1CCHSPinyinIME_DoublePinyinSchemeEditSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeEditSetting *__fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeEditSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeEditSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeEditSetting::~CCHSPinyinIME_DoublePinyinSchemeEditSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
