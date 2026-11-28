/*
 * XREFs of ??_ECJapaneseIME_ThumbLayout@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180151A70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@UEAA@XZ @ 0x18014E6AC (--1CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_ThumbLayout *__fastcall SystemSettings::DataModel::CJapaneseIME_ThumbLayout::`vector deleting destructor'(
        SystemSettings::DataModel::CJapaneseIME_ThumbLayout *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_ThumbLayout::~CJapaneseIME_ThumbLayout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
