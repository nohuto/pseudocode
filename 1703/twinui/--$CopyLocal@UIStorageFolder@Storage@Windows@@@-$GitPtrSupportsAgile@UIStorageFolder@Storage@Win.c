/*
 * XREFs of ??$CopyLocal@UIStorageFolder@Storage@Windows@@@?$GitPtrSupportsAgile@UIStorageFolder@Storage@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIStorageFolder@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BE470
 * Callers:
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::Run @ 0x1801CCFD0 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1801CCFD0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFolder>::CopyLocal<Windows::Storage::IStorageFolder>(
        Windows::Internal::GitPtrSupportsAgile<Windows::Storage::IStorageFolder> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder> > ptr)
{
  Windows::Storage::IStorageFolder *v4; // rcx
  IAgileReference *v5; // rbx
  unsigned int v6; // ebx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = ptr.ptr_->ptr_;
  if ( ptr.ptr_->ptr_ )
  {
    ptr.ptr_->ptr_ = 0LL;
    v4->Release(v4);
  }
  v5 = this->_spAgileReference.ptr_;
  v8.ptr_ = (ICallingProcessInfo *)v5;
  if ( v5 )
  {
    v5->AddRef(v5);
    v6 = v5->Resolve(v5, &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b, (void **)&ptr.ptr_->ptr_);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  }
  else
  {
    ptr.ptr_->ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    return (unsigned int)-2147024809;
  }
  return v6;
}
