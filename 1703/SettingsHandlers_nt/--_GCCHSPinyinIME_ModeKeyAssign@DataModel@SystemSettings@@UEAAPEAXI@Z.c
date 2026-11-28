/*
 * XREFs of ??_GCCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180133EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@UEAA@XZ @ 0x18012FD18 (--1CCHSPinyinIME_ModeKeyAssign@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_ModeKeyAssign *__fastcall SystemSettings::DataModel::CCHSPinyinIME_ModeKeyAssign::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_ModeKeyAssign *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_ModeKeyAssign::~CCHSPinyinIME_ModeKeyAssign(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
