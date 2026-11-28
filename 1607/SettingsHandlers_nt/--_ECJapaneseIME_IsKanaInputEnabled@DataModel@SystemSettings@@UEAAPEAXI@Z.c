/*
 * XREFs of ??_ECJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180151970
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18014DF98 (--1CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled *__fastcall SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::~CJapaneseIME_IsKanaInputEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
