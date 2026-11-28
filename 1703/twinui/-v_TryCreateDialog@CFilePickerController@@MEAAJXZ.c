/*
 * XREFs of ?v_TryCreateDialog@CFilePickerController@@MEAAJXZ @ 0x1803BC5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CFilePickerController::v_TryCreateDialog(CFilePickerController *this)
{
  PICKER_TYPE type; // r8d
  __int32 v3; // r8d
  Microsoft::WRL::ComPtr<IFileDialog> *ppv; // rbx
  GUID *v5; // rcx
  HRESULT result; // eax

  type = this->_pParams->type;
  if ( type == PICKER_TYPE_OPEN )
    goto LABEL_4;
  v3 = type - 1;
  if ( !v3 )
  {
    ppv = &this->_spFileDialog;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spFileDialog);
    v5 = &CLSID_FileSaveDialog;
LABEL_5:
    result = CoCreateInstance(v5, 0LL, 1u, &GUID_42f85136_db7e_439c_85f1_e4075d135fc8, (LPVOID *)&ppv->ptr_);
    if ( result < 0 )
      return result;
    goto LABEL_6;
  }
  if ( v3 == 2 )
  {
LABEL_4:
    ppv = &this->_spFileDialog;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spFileDialog);
    v5 = &CLSID_FileOpenDialog;
    goto LABEL_5;
  }
LABEL_6:
  result = IUnknown_SetSite((IUnknown *)this->_spFileDialog.ptr_, this);
  if ( result >= 0 )
    return this->_spFileDialog.ptr_->SetFilter(
             this->_spFileDialog.ptr_,
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellItemFilter,Microsoft::WRL::Details::InterfaceList<IFileDialogEvents,Microsoft::WRL::Details::InterfaceList<ICompositionManager,Microsoft::WRL::Details::InterfaceList<ICachedFileUpdaterHost,Microsoft::WRL::Details::Nil> > > >,1,0>);
  return result;
}
