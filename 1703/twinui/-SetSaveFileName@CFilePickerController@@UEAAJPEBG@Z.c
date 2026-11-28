/*
 * XREFs of ?SetSaveFileName@CFilePickerController@@UEAAJPEBG@Z @ 0x1803B8D80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z @ 0x18039FF0C (-GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803AB104 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 *     ?CacheCurrentFileName@CFilePickerController@@IEAAJXZ @ 0x1803AD298 (-CacheCurrentFileName@CFilePickerController@@IEAAJXZ.c)
 *     ?FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ @ 0x1803ADF80 (-FireUpdatedSaveFilenameToApp@CFilePickerController@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::SetSaveFileName(CFilePickerController *this, const wchar_t *saveFileName)
{
  int PickerFileTypeFilterIndexFromExtension; // ebx
  LPWSTR ExtensionW; // rax
  int v6; // esi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IFileDialogPrivate> dialogPrivate; // [rsp+50h] [rbp+8h] BYREF

  PickerFileTypeFilterIndexFromExtension = -1;
  ExtensionW = PathFindExtensionW(saveFileName);
  if ( ExtensionW && *ExtensionW )
    PickerFileTypeFilterIndexFromExtension = CPickerController::GetPickerFileTypeFilterIndexFromExtension(
                                               &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CPickerController,Microsoft::WRL::Details::Nil>,1,1>,
                                               ExtensionW + 1);
  v6 = PickerFileTypeFilterIndexFromExtension + 1;
  if ( PickerFileTypeFilterIndexFromExtension == -1 )
    v6 = -1;
  dialogPrivate.ptr_ = 0LL;
  v7 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
         &this->_spFileDialog,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileDialogPrivate> >)&dialogPrivate);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = dialogPrivate.ptr_->SetSaveDialogEditBoxTextAndFileType(dialogPrivate.ptr_, v6, saveFileName);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v7 = CFilePickerController::CacheCurrentFileName(this);
      v8 = v7;
      if ( v7 >= 0 )
      {
        CFilePickerController::FireUpdatedSaveFilenameToApp(this);
        v8 = 0;
        goto LABEL_14;
      }
      v9 = 1028;
    }
    else
    {
      v9 = 1025;
    }
  }
  else
  {
    v9 = 1024;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v9, "shell\\twinui\\picker\\filepickercontroller.cpp", v7);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dialogPrivate);
  return v8;
}
