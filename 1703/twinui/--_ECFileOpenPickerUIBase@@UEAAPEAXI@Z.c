/*
 * XREFs of ??_ECFileOpenPickerUIBase@@UEAAPEAXI@Z @ 0x18037D258
 * Callers:
 *     ??_ECFileOpenPickerUIBase@@WBA@EAAPEAXI@Z @ 0x180134370 (--_ECFileOpenPickerUIBase@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x18037CCA8 (--1CFileOpenPickerUIBase@@UEAA@XZ.c)
 */

CFileOpenPickerUIBase *__fastcall CFileOpenPickerUIBase::`vector deleting destructor'(
        CFileOpenPickerUIBase *this,
        int a2)
{
  char v2; // bl

  v2 = a2;
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
