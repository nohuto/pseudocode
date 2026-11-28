/*
 * XREFs of _CPickerController::_CPickerController_::_1_::dtor$36 @ 0x180483EE4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

shell::TaskScheduler *__fastcall CPickerController::_CPickerController_::_1_::dtor_36(__int64 a1, __int64 a2)
{
  return CAutoMemPtr<shell::TaskScheduler>::~CAutoMemPtr<shell::TaskScheduler>(
           (shell::TaskScheduler **)(*(_QWORD *)(a2 + 80) + 928LL),
           a2);
}
