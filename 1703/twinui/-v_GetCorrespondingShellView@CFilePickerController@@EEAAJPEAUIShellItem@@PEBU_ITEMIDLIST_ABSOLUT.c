/*
 * XREFs of ?v_GetCorrespondingShellView@CFilePickerController@@EEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_NPEAPEAUIShellView@@@Z @ 0x1803BB600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::v_GetCorrespondingShellView(
        CFilePickerController *this,
        IShellItem *shellItemIndicated,
        const _ITEMIDLIST_ABSOLUTE *idlParent,
        bool *pfInCurrentLocation,
        IShellView **ppView)
{
  *ppView = 0LL;
  if ( pfInCurrentLocation )
    *pfInCurrentLocation = 0;
  if ( this->_spFileDialog.ptr_ )
    return ((__int64 (__fastcall *)(IFileDialog *, GUID *))this->_spFileDialog.ptr_->QueryInterface)(
             this->_spFileDialog.ptr_,
             &GUID_000214e3_0000_0000_c000_000000000046);
  else
    return CPickerController::v_GetCorrespondingShellView(
             (CPickerController *)this,
             shellItemIndicated,
             idlParent,
             pfInCurrentLocation,
             ppView);
}
