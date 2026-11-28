/*
 * XREFs of _CPickerController::_CPickerController_::_1_::dtor$16 @ 0x180483D68
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::_CPickerController_::_1_::dtor_16(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<CTouchViewPerfTrackCallback>::~ComPtr<CTouchViewPerfTrackCallback>(
           (__int64 *)(*(_QWORD *)(a2 + 80) + 512LL),
           (volatile int *)a2);
}
