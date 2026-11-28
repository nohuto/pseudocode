/*
 * XREFs of _CPickerController::CPickerController_::_1_::dtor$16 @ 0x180493283
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::CPickerController_::_1_::dtor_16(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<CTouchViewPerfTrackCallback>::~ComPtr<CTouchViewPerfTrackCallback>(
           (__int64 *)(*(_QWORD *)(a2 + 64) + 512LL),
           (volatile int *)a2);
}
