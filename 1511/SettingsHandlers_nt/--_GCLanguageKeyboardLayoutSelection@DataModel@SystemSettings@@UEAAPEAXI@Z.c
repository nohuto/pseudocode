/*
 * XREFs of ??_GCLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800FBBC0
 * Callers:
 *     ??_ECLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180015080 (--_ECLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ @ 0x1800FA970 (--1CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::~CLanguageKeyboardLayoutSelection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
