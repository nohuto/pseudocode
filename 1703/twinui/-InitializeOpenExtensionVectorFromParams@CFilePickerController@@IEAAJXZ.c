/*
 * XREFs of ?InitializeOpenExtensionVectorFromParams@CFilePickerController@@IEAAJXZ @ 0x1803B16CC
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x1803BB940 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1803B1548 (-InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU-$IVector@PEAUHSTRING__@@@Collect.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::InitializeOpenExtensionVectorFromParams(CFilePickerController *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *> > fileExtensionVector; // [rsp+40h] [rbp+8h] BYREF

  fileExtensionVector.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fileExtensionVector);
  v2 = this->_pParams->punkVectorDisplayedFileExtensions->QueryInterface(
         this->_pParams->punkVectorDisplayedFileExtensions,
         &GUID_98b9acc1_4b56_532e_ac73_03d5291cca90,
         (void **)&fileExtensionVector);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = CFilePickerController::InitializeOpenExtensionVector(this, fileExtensionVector.ptr_);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 1323;
  }
  else
  {
    v4 = 1322;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v4, "shell\\twinui\\picker\\filepickercontroller.cpp", v2);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fileExtensionVector);
  return v3;
}
