/*
 * XREFs of ?InitEnterpriseId@CFilePickerController@@AEAAJXZ @ 0x1803B1348
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x1803BB940 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803AB104 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::InitEnterpriseId(CFilePickerController *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  unsigned int v5; // edx
  IFileDialogPrivate *ptr; // rbx
  PCWSTR StringRawBuffer; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Windows::Internal::String strEnterpriseId; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IFileDialogPrivate> dialogPrivate; // [rsp+48h] [rbp+10h] BYREF

  strEnterpriseId._hstring = 0LL;
  v2 = this->get_PickerEnterpriseId(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPickerInternal,Microsoft::WRL::Details::InterfaceList<IEnumerationBlockOptions,Microsoft::WRL::Details::Nil> >,1,0>,
         (HSTRING__ **)&strEnterpriseId);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x84Cu,
      "shell\\twinui\\picker\\filepickercontroller.cpp",
      v2);
    goto LABEL_12;
  }
  if ( !WindowsGetStringRawBuffer(strEnterpriseId._hstring, 0LL) )
  {
    v3 = -2147023728;
    goto LABEL_12;
  }
  dialogPrivate.ptr_ = 0LL;
  v4 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
         &this->_spFileDialog,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileDialogPrivate> >)&dialogPrivate);
  v3 = v4;
  if ( v4 >= 0 )
  {
    ptr = dialogPrivate.ptr_;
    StringRawBuffer = WindowsGetStringRawBuffer(strEnterpriseId._hstring, 0LL);
    v4 = ptr->InitEnterpriseId(ptr, StringRawBuffer);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v3 = 0;
      goto LABEL_11;
    }
    v5 = 2128;
  }
  else
  {
    v5 = 2127;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v5, "shell\\twinui\\picker\\filepickercontroller.cpp", v4);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dialogPrivate);
LABEL_12:
  if ( strEnterpriseId._hstring )
    WindowsDeleteString(strEnterpriseId._hstring);
  return v3;
}
