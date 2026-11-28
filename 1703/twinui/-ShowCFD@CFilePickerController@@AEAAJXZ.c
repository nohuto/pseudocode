/*
 * XREFs of ?ShowCFD@CFilePickerController@@AEAAJXZ @ 0x1803B9530
 * Callers:
 *     ?FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ @ 0x1803ADD30 (-FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ.c)
 *     ?v_ShowPicker@CFilePickerController@@EEAAJXZ @ 0x1803BC580 (-v_ShowPicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     FileOperationHelpers::PerformFileOperations__lambda_81d18549c461d2a3f03d12cf7b108b63___ @ 0x1803AB9A0 (FileOperationHelpers--PerformFileOperations__lambda_81d18549c461d2a3f03d12cf7b108b63___.c)
 */

__int64 __fastcall CFilePickerController::ShowCFD(CFilePickerController *this)
{
  int v2; // edi
  unsigned int v3; // ecx
  unsigned int adviseCookie; // [rsp+30h] [rbp+8h] BYREF
  IShellItem *ptr; // [rsp+38h] [rbp+10h] BYREF
  FileOperationHelpers::DeleteItem::__l2::<lambda_81d18549c461d2a3f03d12cf7b108b63> options; // [rsp+40h] [rbp+18h] BYREF

  v2 = this->_spFileDialog.ptr_->Advise(
         this->_spFileDialog.ptr_,
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFileDialogEvents,Microsoft::WRL::Details::InterfaceList<ICompositionManager,Microsoft::WRL::Details::InterfaceList<ICachedFileUpdaterHost,Microsoft::WRL::Details::Nil> > >,1,0>,
         &adviseCookie);
  if ( v2 >= 0 )
  {
    v2 = this->_spFileDialog.ptr_->Show(this->_spFileDialog.ptr_, this->_hwndOwner);
    if ( v2 == -2147023673 )
    {
      if ( this->_spsiProvidedSaveResult.ptr_ )
      {
        ptr = this->_spsiProvidedSaveResult.ptr_;
        options.item = &ptr;
        FileOperationHelpers::PerformFileOperations__lambda_81d18549c461d2a3f03d12cf7b108b63___(v3, &options);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spsiProvidedSaveResult);
      }
      this->_fCancelled = 1;
      v2 = 0;
    }
    this->v_Close(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CPickerController,Microsoft::WRL::Details::Nil>,1,1>);
    this->_spFileDialog.ptr_->Unadvise(this->_spFileDialog.ptr_, adviseCookie);
  }
  return (unsigned int)v2;
}
