/*
 * XREFs of ??_GCCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180133700
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@UEAA@XZ @ 0x18012E550 (--1CCHSPinyinIME_DeleteHistory@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory *__fastcall SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_DeleteHistory::~CCHSPinyinIME_DeleteHistory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
