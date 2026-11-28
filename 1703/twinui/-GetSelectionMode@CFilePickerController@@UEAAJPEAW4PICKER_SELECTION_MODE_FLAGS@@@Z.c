/*
 * XREFs of ?GetSelectionMode@CFilePickerController@@UEAAJPEAW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x1800CE7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::GetSelectionMode(
        CFilePickerController *this,
        PICKER_SELECTION_MODE_FLAGS *pSelectionMode)
{
  __int64 result; // rax

  result = 0LL;
  *pSelectionMode = this->_pParams->selectionModeFlags;
  return result;
}
