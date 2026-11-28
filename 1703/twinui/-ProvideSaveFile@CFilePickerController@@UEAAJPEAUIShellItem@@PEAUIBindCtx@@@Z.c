/*
 * XREFs of ?ProvideSaveFile@CFilePickerController@@UEAAJPEAUIShellItem@@PEAUIBindCtx@@@Z @ 0x1803B7A80
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18000CD9C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Initialize@UIBindCtx@@@?$GitPtrSupportsAgile@UIBindCtx@@@Internal@Windows@@QEAAJPEAUIBindCtx@@@Z @ 0x1803AB63C (--$Initialize@UIBindCtx@@@-$GitPtrSupportsAgile@UIBindCtx@@@Internal@Windows@@QEAAJPEAUIBindCtx@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::ProvideSaveFile(
        CFilePickerController *this,
        IAppLayoutItem *psiSaveFile,
        IBindCtx *pbc)
{
  Microsoft::WRL::ComPtr<IShellItem> *p_spsiProvidedSaveResult; // rbx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HRESULT v10; // eax
  HRESULT v11; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IOleInPlaceFrame> dlgInPlaceFrame; // [rsp+40h] [rbp+8h] BYREF

  p_spsiProvidedSaveResult = &this->_spsiProvidedSaveResult;
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spsiProvidedSaveResult,
    psiSaveFile);
  if ( !p_spsiProvidedSaveResult->ptr_ )
  {
    dlgInPlaceFrame.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dlgInPlaceFrame);
    v10 = this->_spFileDialog.ptr_->QueryInterface(
            this->_spFileDialog.ptr_,
            &GUID_00000116_0000_0000_c000_000000000046,
            (void **)&dlgInPlaceFrame);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v11 = dlgInPlaceFrame.ptr_->EnableModeless(dlgInPlaceFrame.ptr_, 1);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0x447u, "shell\\twinui\\picker\\filepickercontroller.cpp", v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dlgInPlaceFrame);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x446u,
      "shell\\twinui\\picker\\filepickercontroller.cpp",
      v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dlgInPlaceFrame);
    return v8;
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spsiSaveResult,
    psiSaveFile);
  if ( pbc )
  {
    if ( (int)Windows::Internal::GitPtrSupportsAgile<IBindCtx>::Initialize<IBindCtx>(&this->_gitMarshalBindCtx, pbc) >= 0
      && IUnknown_GetWindow((IUnknown *)this->_spFileDialog.ptr_, (HWND *)&dlgInPlaceFrame) >= 0 )
    {
      SendMessageW((HWND)dlgInPlaceFrame.ptr_, 0x111u, 1uLL, 0LL);
    }
    return 0LL;
  }
  v7 = this->v_OnCommit(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CPickerController,Microsoft::WRL::Details::Nil>,1,1>);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x43Fu,
      "shell\\twinui\\picker\\filepickercontroller.cpp",
      v7);
    return v8;
  }
  return 0LL;
}
