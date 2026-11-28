/*
 * XREFs of ??$CopyLocal@UIStorageFile@Storage@Windows@@@?$GitPtrSupportsAgile@UIStorageFile@Storage@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BE3D4
 * Callers:
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_728d5297bcc969e7d53bc56e0e6c11ce____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::Run @ 0x1801CD0C0 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1801CD0C0.c)
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_94b0e4456fe76bc89fa8d7fcbec895e6____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_::Run @ 0x1801CD1A0 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1801CD1A0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile>::CopyLocal<Windows::Storage::IStorageFile>(
        Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFile> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile> > ptr)
{
  IAgileReference *v4; // rbx
  unsigned int v5; // ebx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v7; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)ptr.ptr_);
  v4 = this->_spAgileReference.ptr_;
  v7.ptr_ = (ICallingProcessInfo *)v4;
  if ( v4 )
  {
    v4->AddRef(v4);
    v5 = v4->Resolve(v4, &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea, (void **)&ptr.ptr_->ptr_);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  }
  else
  {
    ptr.ptr_->ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
    return (unsigned int)-2147024809;
  }
  return v5;
}
