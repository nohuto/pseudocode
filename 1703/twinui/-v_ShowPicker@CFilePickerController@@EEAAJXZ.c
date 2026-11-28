/*
 * XREFs of ?v_ShowPicker@CFilePickerController@@EEAAJXZ @ 0x1803BC580
 * Callers:
 *     <none>
 * Callees:
 *     ?v_ShowPicker@CPickerController@@MEAAJXZ @ 0x1803A4E60 (-v_ShowPicker@CPickerController@@MEAAJXZ.c)
 *     ?ShowCFD@CFilePickerController@@AEAAJXZ @ 0x1803B9530 (-ShowCFD@CFilePickerController@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePickerController::v_ShowPicker(CFilePickerController *this)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( *(_DWORD *)this->_pickerStatePersistence._spszSettingsIdentifier._psz == 3 )
  {
    LODWORD(this->m_dXGIDevice.ptr_) = GetCurrentThreadId();
    CPickerController::v_ShowPicker((CPickerController *)this);
  }
  else
  {
    return (unsigned int)CFilePickerController::ShowCFD((CFilePickerController *)((char *)this - 40));
  }
  return v1;
}
