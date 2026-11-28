/*
 * XREFs of ??$CopyLocal@UIPickerInitializationInfo@@@?$GitPtrSupportsAgile@UIPickerInitializationInfo@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIPickerInitializationInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803A50F8
 * Callers:
 *     Windows::Internal::COperationLambda1_Windows::Internal::CCallAsyncStagedLambda__lambda_4409765e03769e21b498f9ed2fa703cf____CUpdateFilesAsyncVectorViewResult_IPickerInitializationInfo_::Run @ 0x1803A9FB0 (Windows--Internal--COperationLambda1_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1803A9FB0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::GitPtrSupportsAgile<IPickerInitializationInfo>::CopyLocal<IPickerInitializationInfo>(
        Windows::Internal::GitPtrSupportsAgile<IPickerInitializationInfo> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPickerInitializationInfo> > ptr)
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
    v5 = v4->Resolve(v4, &GUID_22b2c3ad_27be_4d12_a397_55af0e673d00, (void **)&ptr.ptr_->ptr_);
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
