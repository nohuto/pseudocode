/*
 * XREFs of ??_ECFilePickerController@@MEAAPEAXI@Z @ 0x180493B60
 * Callers:
 *     ??_ECFilePickerController@@OCI@EAAPEAXI@Z @ 0x1801E8FA0 (--_ECFilePickerController@@OCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFilePickerController@@MEAA@XZ @ 0x1804934A0 (--1CFilePickerController@@MEAA@XZ.c)
 */

CFilePickerController *__fastcall CFilePickerController::`vector deleting destructor'(
        CFilePickerController *this,
        char a2)
{
  CFilePickerController::~CFilePickerController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
