/*
 * XREFs of ?EndDeferSaveBarFocus@CPickerController@@UEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@@Z @ 0x180369380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPickerController::EndDeferSaveBarFocus(
        CPickerController *this,
        SAVEBAR_FOCUS_DEFERRAL_DISPOSITION disposition)
{
  if ( HIBYTE(this->_spszSQMPackageName._pszStringData) )
  {
    HIBYTE(this->_spszSQMPackageName._pszStringData) = 0;
    LOBYTE(this->_spszSQMPackageName._cchStringData) = 0;
  }
}
