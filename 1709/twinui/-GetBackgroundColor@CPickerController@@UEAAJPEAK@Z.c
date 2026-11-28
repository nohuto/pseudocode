/*
 * XREFs of ?GetBackgroundColor@CPickerController@@UEAAJPEAK@Z @ 0x180369820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetBackgroundColor(CPickerController *this, unsigned int *backgroundColor)
{
  return (*(__int64 (__fastcall **)(PICKER_VIEW_STATE *, unsigned int *))(*(_QWORD *)&this[-1]._vsCurrentViewState
                                                                        + 192LL))(
           &this[-1]._vsCurrentViewState,
           backgroundColor);
}
