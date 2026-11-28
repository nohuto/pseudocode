/*
 * XREFs of ??1CPickerSQM@@QEAA@XZ @ 0x180483FC8
 * Callers:
 *     _CPickerController::_CPickerController_::_1_::dtor$8 @ 0x180483CD0 (_CPickerController--_CPickerController_--_1_--dtor$8.c)
 *     _CPickerController::CPickerController_::_1_::dtor$8 @ 0x1804931EB (_CPickerController--CPickerController_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=6
void __fastcall CPickerSQM::~CPickerSQM(LPVOID *this)
{
  CoTaskMemFree(this[5]);
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[1]);
  CoTaskMemFree(*this);
}
