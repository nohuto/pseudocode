/*
 * XREFs of ??_GCFilePicker@@UEAAPEAXI@Z @ 0x180371A30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFilePicker@@UEAA@XZ @ 0x18037126C (--1CFilePicker@@UEAA@XZ.c)
 */

CFilePicker *__fastcall CFilePicker::`scalar deleting destructor'(CFilePicker *this, char a2)
{
  CFilePicker::~CFilePicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
