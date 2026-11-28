/*
 * XREFs of ?FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ @ 0x1803ADF80
 * Callers:
 *     ?OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x1803B72F0 (-OnSelectionChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x1803B8D80 (-SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803AB104 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CFilePickerController::FireUpdatedSaveFilenameToApp(CFilePickerController *this)
{
  IFileDialogPrivate *ptr; // rbx
  Microsoft::WRL::ComPtr<IPickerView> view; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IFileDialogPrivate> dialogPrivate; // [rsp+48h] [rbp+10h] BYREF

  dialogPrivate.ptr_ = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
              &this->_spFileDialog,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileDialogPrivate> >)&dialogPrivate) >= 0 )
  {
    view.ptr_ = 0LL;
    ptr = dialogPrivate.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&view);
    if ( ptr->GetCurrentDialogView(ptr, &GUID_e18da45b_af45_4c47_9532_45a63e2fd220, (void **)&view.ptr_) >= 0
      && this->_pParams->type == PICKER_TYPE_SAVE )
    {
      view.ptr_->OnSaveFileNameChanged(view.ptr_, this->m_currentFileName._pszStringData);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&view);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dialogPrivate);
}
