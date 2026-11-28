/*
 * XREFs of ??_ECJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F23D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EFB30 (--1CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_Kana10KeyInputMode *__fastcall SystemSettings::DataModel::CJapaneseIME_Kana10KeyInputMode::`vector deleting destructor'(
        SystemSettings::DataModel::CJapaneseIME_Kana10KeyInputMode *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_Kana10KeyInputMode::~CJapaneseIME_Kana10KeyInputMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
