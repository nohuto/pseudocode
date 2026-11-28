/*
 * XREFs of ??_GCCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801338E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18012EBA8 (--1CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting *__fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting::~CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
