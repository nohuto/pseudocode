/*
 * XREFs of ?v_GetForegroundColor@CFilePickerController@@EEAAJPEAK@Z @ 0x1800CE810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::v_GetForegroundColor(
        CFilePickerController *this,
        unsigned int *foregroundColor)
{
  *foregroundColor = HIDWORD(this->_gitMarshalBindCtx._spAgileReference.ptr_);
  return 0LL;
}
