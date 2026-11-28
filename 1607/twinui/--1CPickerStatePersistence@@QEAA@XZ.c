/*
 * XREFs of ??1CPickerStatePersistence@@QEAA@XZ @ 0x180484088
 * Callers:
 *     _CPickerController::_CPickerController_::_1_::dtor$4 @ 0x180483C84 (_CPickerController--_CPickerController_--_1_--dtor$4.c)
 *     _CPickerController::CPickerController_::_1_::dtor$4 @ 0x18049319F (_CPickerController--CPickerController_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=4
void __fastcall CPickerStatePersistence::~CPickerStatePersistence(LPVOID *this)
{
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[1]);
  CoTaskMemFree(*this);
}
