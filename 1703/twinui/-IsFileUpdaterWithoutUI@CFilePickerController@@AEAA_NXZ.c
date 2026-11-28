/*
 * XREFs of ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x1803B1F38
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x1803BB940 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x1803BBD60 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x1803BC2F0 (-v_PrepareForModal@CFilePickerController@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CFilePickerController::IsFileUpdaterWithoutUI(CFilePickerController *this)
{
  const PICKER_PARAMETERS *pParams; // rdx
  _BOOL8 result; // rax

  pParams = this->_pParams;
  result = 0LL;
  if ( pParams->type == PICKER_TYPE_FILE_UPDATE )
    return pParams->fClientAllowsUX == 0;
  return result;
}
