/*
 * XREFs of ?GetForegroundColor@CPickerController@@UEAAJPEAK@Z @ 0x180369FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetForegroundColor(CPickerController *this, unsigned int *foregroundColor)
{
  return (*(__int64 (__fastcall **)(PICKER_VIEW_STATE *, unsigned int *))(*(_QWORD *)&this[-1]._vsCurrentViewState
                                                                        + 184LL))(
           &this[-1]._vsCurrentViewState,
           foregroundColor);
}
