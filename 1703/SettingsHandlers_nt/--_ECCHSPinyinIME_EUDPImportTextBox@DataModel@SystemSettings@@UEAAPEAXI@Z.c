/*
 * XREFs of ??_ECCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180133BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAA@XZ @ 0x18012F5B0 (--1CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_EUDPImportTextBox *__fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPImportTextBox::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPImportTextBox *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPImportTextBox::~CCHSPinyinIME_EUDPImportTextBox(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
