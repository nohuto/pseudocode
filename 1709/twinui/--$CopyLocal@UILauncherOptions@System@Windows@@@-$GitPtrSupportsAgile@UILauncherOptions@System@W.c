/*
 * XREFs of ??$CopyLocal@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019C23C
 * Callers:
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_008c0162c1ac90c2a15aadcb0dbd7034____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::Run @ 0x1801AAB50 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1801AAB50.c)
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_05e79d7f12573bc3daeb05cdbb7663a4____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::Run @ 0x1801AAC30 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1801AAC30.c)
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_596af2a7f60cfff6b7b8bb9005e50b84____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_::Run @ 0x1801AAE00 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1801AAE00.c)
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_73e619abd3ea6bf9c419d8bc954d0f15____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::Run @ 0x1801AAEE0 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1801AAEE0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions>::CopyLocal<Windows::System::ILauncherOptions>(
        Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions> > ptr)
{
  IAgileReference *v4; // rbx
  unsigned int v5; // ebx
  Microsoft::WRL::ComPtr<ITaskService> v7; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)ptr.ptr_);
  v4 = this->_spAgileReference.ptr_;
  v7.ptr_ = (ITaskService *)v4;
  if ( v4 )
  {
    v4->AddRef(v4);
    v5 = v4->Resolve(v4, &GUID_bafa21d8_b071_4cd8_853e_341203e557d3, (void **)&ptr.ptr_->ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  else
  {
    ptr.ptr_->ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    return (unsigned int)-2147024809;
  }
  return v5;
}
