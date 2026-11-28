/*
 * XREFs of _CPickerController::CPickerController_::_1_::dtor$36 @ 0x1804933FF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

shell::TaskScheduler *__fastcall CPickerController::CPickerController_::_1_::dtor_36(__int64 a1, __int64 a2)
{
  return CAutoMemPtr<shell::TaskScheduler>::~CAutoMemPtr<shell::TaskScheduler>(
           (shell::TaskScheduler **)(*(_QWORD *)(a2 + 64) + 928LL),
           a2);
}
