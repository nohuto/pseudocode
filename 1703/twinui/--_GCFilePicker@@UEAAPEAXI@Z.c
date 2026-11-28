/*
 * XREFs of ??_GCFilePicker@@UEAAPEAXI@Z @ 0x1803A7190
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilePicker@@UEAA@XZ @ 0x1803A69DC (--1CFilePicker@@UEAA@XZ.c)
 */

CFilePicker *__fastcall CFilePicker::`scalar deleting destructor'(CFilePicker *this, char a2)
{
  CFilePicker::~CFilePicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
