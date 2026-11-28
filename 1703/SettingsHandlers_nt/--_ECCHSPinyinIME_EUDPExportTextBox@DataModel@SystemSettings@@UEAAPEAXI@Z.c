/*
 * XREFs of ??_ECCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180133BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAA@XZ @ 0x18012F514 (--1CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_EUDPExportTextBox *__fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPExportTextBox::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPExportTextBox *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPExportTextBox::~CCHSPinyinIME_EUDPExportTextBox(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
