/*
 * XREFs of ??_GCCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801337C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18012E7C0 (--1CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting *__fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting::~CCHSPinyinIME_DoublePinyinSchemeBindingKeySetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
