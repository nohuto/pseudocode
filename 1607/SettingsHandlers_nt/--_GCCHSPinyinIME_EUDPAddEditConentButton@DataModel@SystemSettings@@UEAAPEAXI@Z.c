/*
 * XREFs of ??_GCCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180150880
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@UEAA@XZ @ 0x18014678C (--1CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditConentButton *__fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditConentButton::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditConentButton *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPAddEditConentButton::~CCHSPinyinIME_EUDPAddEditConentButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
