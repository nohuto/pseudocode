/*
 * XREFs of _CPickerController::_CPickerController_::_1_::dtor$36 @ 0x18039E557
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPickerController::_CPickerController_::_1_::dtor_36(__int64 a1, __int64 a2)
{
  CAutoMemPtr<shell::TaskScheduler>::~CAutoMemPtr<shell::TaskScheduler>(
    (CAutoMemPtr<shell::TaskScheduler> *)(*(_QWORD *)(a2 + 64) + 928LL),
    a2);
}
