/*
 * XREFs of ?HandlePostUIShown@CFilePickerController@@UEAAJXZ @ 0x1803B0B10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803AB104 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::HandlePostUIShown(CFilePickerController *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  IFileDialogPrivate *ptr; // rbx
  HRESULT v5; // eax
  unsigned int v6; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ICachedFileUpdateView> appView; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IFileDialogPrivate> dialogPrivate; // [rsp+48h] [rbp+10h] BYREF

  dialogPrivate.ptr_ = 0LL;
  v2 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
         (Microsoft::WRL::ComPtr<IFileDialog> *)&this->_ullStartTime,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileDialogPrivate> >)&dialogPrivate);
  v3 = v2;
  if ( v2 >= 0 )
  {
    appView.ptr_ = 0LL;
    ptr = dialogPrivate.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appView);
    v5 = ptr->GetCurrentDialogView(ptr, &GUID_6cdfaf21_49cb_4133_8bf5_922a49533bb1, (void **)&appView.ptr_);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v5 = appView.ptr_->OnUIShown(appView.ptr_);
      v3 = v5;
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)&this[-1].m_backgroundColor + 72LL))(&this[-1].m_backgroundColor);
        v3 = v5;
        if ( v5 >= 0 )
        {
          v3 = 0;
          goto LABEL_11;
        }
        v6 = 2150;
      }
      else
      {
        v6 = 2149;
      }
    }
    else
    {
      v6 = 2148;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v6, "shell\\twinui\\picker\\filepickercontroller.cpp", v5);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appView);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x862u, "shell\\twinui\\picker\\filepickercontroller.cpp", v2);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dialogPrivate);
  return v3;
}
