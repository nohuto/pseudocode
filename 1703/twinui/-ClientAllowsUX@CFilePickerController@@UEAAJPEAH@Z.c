/*
 * XREFs of ?ClientAllowsUX@CFilePickerController@@UEAAJPEAH@Z @ 0x1803ADC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::ClientAllowsUX(CFilePickerController *this, int *pfClientAllowsUX)
{
  int fClientAllowsUX; // eax

  fClientAllowsUX = 0;
  if ( !this->_fRequestUserInputAlreadyProcessed )
    fClientAllowsUX = this->_pParams->fClientAllowsUX;
  *pfClientAllowsUX = fClientAllowsUX;
  return 0LL;
}
