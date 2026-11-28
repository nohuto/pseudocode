/*
 * XREFs of ??_ECCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180151270
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@UEAA@XZ @ 0x18014AE60 (--1CCHSWubiIME_PinyinMixOrder@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_PinyinMixOrder *__fastcall SystemSettings::DataModel::CCHSWubiIME_PinyinMixOrder::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_PinyinMixOrder *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_PinyinMixOrder::~CCHSWubiIME_PinyinMixOrder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
