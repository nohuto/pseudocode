/*
 * XREFs of ?v_GetBackgroundColor@CFilePickerController@@EEAAJPEAK@Z @ 0x1800CE800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::v_GetBackgroundColor(
        CFilePickerController *this,
        unsigned int *backgroundColor)
{
  *backgroundColor = -1;
  *backgroundColor = (unsigned int)this->_gitMarshalBindCtx._spAgileReference.ptr_;
  return 0LL;
}
