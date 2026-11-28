/*
 * XREFs of ??1?$CAutoHandle@PEAUHACCEL__@@@@QEAA@XZ @ 0x18048366C
 * Callers:
 *     _CPickerController::_CPickerController_::_1_::dtor$27 @ 0x180483E39 (_CPickerController--_CPickerController_--_1_--dtor$27.c)
 *     _CPickerController::CPickerController_::_1_::dtor$27 @ 0x180493354 (_CPickerController--CPickerController_--_1_--dtor$27.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 CAutoHandle<HACCEL__ *>::~CAutoHandle<HACCEL__ *>()
{
  return CTSmartObj<HACCEL__ *,CAutoHandle_Policy<HACCEL__ *>>::Release();
}
