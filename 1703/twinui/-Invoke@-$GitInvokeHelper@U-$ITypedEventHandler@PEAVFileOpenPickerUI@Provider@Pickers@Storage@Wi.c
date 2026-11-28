/*
 * XREFs of ?Invoke@?$GitInvokeHelper@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@Windows@@VGitPtr@Internal@3@$01@Details@Internal@Windows@@UEAAJPEAUIFileOpenPickerUI@Provider@Pickers@Storage@4@PEAUIFileRemovedEventArgs@6784@@Z @ 0x180390B70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18020FD8C (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,Windows::Internal::GitPtr,2>::Invoke(
        Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,Windows::Internal::GitPtr,2> *this,
        Windows::Storage::Pickers::Provider::IFileOpenPickerUI *arg1,
        Windows::Storage::Pickers::Provider::IFileRemovedEventArgs *arg2)
{
  int v6; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *> > localDelegate; // [rsp+40h] [rbp+8h] BYREF

  localDelegate.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&localDelegate);
  v6 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
         &this->_globalPtr,
         &GUID_f1fb2939_695b_5f56_841a_a52a7d148572,
         (void **)&localDelegate.ptr_);
  if ( v6 >= 0 )
    v6 = localDelegate.ptr_->Invoke(localDelegate.ptr_, arg1, arg2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&localDelegate);
  return (unsigned int)v6;
}
