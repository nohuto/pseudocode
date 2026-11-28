/*
 * XREFs of ??_GCFilePickerInvoker@@UEAAPEAXI@Z @ 0x180371A60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPickerInvoker@@UEAA@XZ @ 0x1803712B4 (--1CPickerInvoker@@UEAA@XZ.c)
 */

CPickerInvoker *__fastcall CFilePickerInvoker::`scalar deleting destructor'(CPickerInvoker *this, char a2)
{
  CPickerInvoker::~CPickerInvoker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
