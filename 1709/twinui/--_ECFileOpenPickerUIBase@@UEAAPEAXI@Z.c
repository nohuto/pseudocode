/*
 * XREFs of ??_ECFileOpenPickerUIBase@@UEAAPEAXI@Z @ 0x180348818
 * Callers:
 *     ??_ECFileOpenPickerUIBase@@WCA@EAAPEAXI@Z @ 0x180108E90 (--_ECFileOpenPickerUIBase@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x180348204 (--1CFileOpenPickerUIBase@@UEAA@XZ.c)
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
