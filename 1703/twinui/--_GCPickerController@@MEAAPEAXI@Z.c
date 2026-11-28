/*
 * XREFs of ??_GCPickerController@@MEAAPEAXI@Z @ 0x18039E770
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPickerController@@MEAA@XZ @ 0x18039DEA4 (--1CPickerController@@MEAA@XZ.c)
 */

CPickerController *__fastcall CPickerController::`scalar deleting destructor'(CPickerController *this, unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  CPickerController::~CPickerController(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
