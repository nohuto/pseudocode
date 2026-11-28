/*
 * XREFs of ??_GCPickerController@@MEAAPEAXI@Z @ 0x180484390
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPickerController@@MEAA@XZ @ 0x1804838B4 (--1CPickerController@@MEAA@XZ.c)
 */

CPickerController *__fastcall CPickerController::`scalar deleting destructor'(CPickerController *this, char a2)
{
  CPickerController::~CPickerController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
