/*
 * XREFs of ??_ECCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F1170
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ECB7C (--1CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting *__fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting::~CCHSPinyinIME_DoublePinyinSchemeDialogCancelSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
