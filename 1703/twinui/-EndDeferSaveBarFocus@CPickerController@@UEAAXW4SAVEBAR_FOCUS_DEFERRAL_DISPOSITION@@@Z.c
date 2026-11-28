/*
 * XREFs of ?EndDeferSaveBarFocus@CPickerController@@UEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@@Z @ 0x18039EEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPickerController::EndDeferSaveBarFocus(
        CPickerController *this,
        SAVEBAR_FOCUS_DEFERRAL_DISPOSITION disposition)
{
  if ( HIBYTE(this->_spszSQMPackageName._cchStringData) )
  {
    HIBYTE(this->_spszSQMPackageName._cchStringData) = 0;
    LOBYTE(this->_spszSQMPackageName._cchStringDataCapacity) = 0;
  }
}
