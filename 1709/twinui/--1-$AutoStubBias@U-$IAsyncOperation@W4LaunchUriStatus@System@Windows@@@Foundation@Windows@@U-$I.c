/*
 * XREFs of ??1?$AutoStubBias@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@W4LaunchUriStatus@System@Windows@@@23@@@QEAA@XZ @ 0x1801A1474
 * Callers:
 *     _Windows::Internal::AsyncBaseFTM_Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::System::LaunchFileStatus__1_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::FireCompletion_::_1_::dtor$4 @ 0x1801A4DDF (_Windows--Internal--AsyncBaseFTM_Windows--Foundation--IAsyncOperationCompletedHandl_ea_1801A4DDF.c)
 *     _Windows::Internal::AsyncBaseFTM_Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::System::LaunchUriStatus__1_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::FireCompletion_::_1_::dtor$4 @ 0x1801A500F (_Windows--Internal--AsyncBaseFTM_Windows--Foundation--IAsyncOperationCompletedHandl_ea_1801A500F.c)
 *     _Windows::Internal::AsyncBaseFTM_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64__1_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::FireCompletion_::_1_::dtor$4 @ 0x18037283F (_Windows--Internal--AsyncBaseFTM_Windows--Foundation--IAsyncOperationCompletedHandl_ea_18037283F.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall AutoStubBias<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchUriStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchUriStatus>>::~AutoStubBias<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchUriStatus>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchUriStatus>>(
        AutoStubBias<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *> > *this)
{
  if ( this->hr_ >= 0 )
  {
    ((void (__fastcall *)(IStream *, _QWORD, _QWORD, _QWORD))this->spStream_.ptr_->Seek)(
      this->spStream_.ptr_,
      0LL,
      0LL,
      0LL);
    CoReleaseMarshalData(this->spStream_.ptr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
}
