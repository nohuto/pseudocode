/*
 * XREFs of ?v_OnCompleted@CFileUpdateRequest@@EEAAJXZ @ 0x18039A8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18038E7A0 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x180395C9C (BindCtx_CreateWithObjectParam_0.c)
 *     ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z @ 0x180399F48 (-_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFileUpdateRequest::v_OnCompleted(CFileUpdateRequest *this)
{
  int v2; // edi
  IBindCtx *ptr; // rbx
  IBindCtx *v4; // rcx
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> spValidatedUpdatedFile; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IBindCtx> spbcUpdatedFile; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IAppInstanceViewPriv> spView; // [rsp+60h] [rbp+30h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &Picker_CachedFileUpdater_FileUpdateRequest_Stop,
      (unsigned int)this->_spFile.ptr_);
  spView.ptr_ = 0LL;
  spbcUpdatedFile.ptr_ = (IBindCtx *)&spValidatedUpdatedFile;
  spValidatedUpdatedFile.ptr_ = (Windows::Storage::IStorageItem *)this->_wpDeferral.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spValidatedUpdatedFile);
  v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (Microsoft::WRL::WeakRef)&spValidatedUpdatedFile,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv> >)&spView);
  if ( v2 >= 0 )
  {
    ptr = 0LL;
    spbcUpdatedFile.ptr_ = 0LL;
    spValidatedUpdatedFile.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spValidatedUpdatedFile);
    if ( (int)CFileUpdateRequest::_GetValidatedUpdatedFile(
                (CFileUpdateRequest *)((char *)this - 24),
                &spValidatedUpdatedFile.ptr_) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spbcUpdatedFile);
      v2 = BindCtx_CreateWithObjectParam_0(v4, spValidatedUpdatedFile.ptr_, &spbcUpdatedFile.ptr_);
      ptr = spbcUpdatedFile.ptr_;
    }
    if ( v2 >= 0 )
      v2 = spView.ptr_->CompleteFileUpdate(
             spView.ptr_,
             (Windows::Storage::Provider::IFileUpdateRequest *)&this[-1]._strContentId,
             ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spValidatedUpdatedFile);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spbcUpdatedFile);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
  return (unsigned int)v2;
}
