/*
 * XREFs of ??_ECCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013A5A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x180134944 (--1CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled *__fastcall SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled::~CCHSPinyinIME_IsReadingAutoCorrectionEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
