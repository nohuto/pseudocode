/*
 * XREFs of ??_ECCHSWubiIME_LanguageBar@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180151230
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@UEAA@XZ @ 0x18014ACB0 (--1CCHSWubiIME_LanguageBar@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_LanguageBar *__fastcall SystemSettings::DataModel::CCHSWubiIME_LanguageBar::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_LanguageBar *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_LanguageBar::~CCHSWubiIME_LanguageBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
