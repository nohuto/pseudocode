/*
 * XREFs of ??_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z @ 0x180462300
 * Callers:
 *     ??_ECFileOpenPickerUIInternal@@WEA@EAAPEAXI@Z @ 0x1801E7540 (--_ECFileOpenPickerUIInternal@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileOpenPickerUIInternal@@UEAA@XZ @ 0x180461CF8 (--1CFileOpenPickerUIInternal@@UEAA@XZ.c)
 */

CFileOpenPickerUIInternal *__fastcall CFileOpenPickerUIInternal::`scalar deleting destructor'(
        CFileOpenPickerUIInternal *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CFileOpenPickerUIInternal::~CFileOpenPickerUIInternal(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
