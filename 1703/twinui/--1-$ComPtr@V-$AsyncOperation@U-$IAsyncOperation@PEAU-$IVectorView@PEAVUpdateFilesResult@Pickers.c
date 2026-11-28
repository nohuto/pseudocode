/*
 * XREFs of ??1?$ComPtr@V?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801C3AA8
 * Callers:
 *     _Windows::Internal::MakeAsyncHelper_Windows::Foundation::IAsyncOperation_enum_Windows::System::LaunchFileStatus__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::System::LaunchFileStatus__Windows::Internal::INilDelegate_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Internal::ComTaskPoolHandler_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2____::_1_::dtor$0 @ 0x1801C00C7 (_Windows--Internal--MakeAsyncHelper_Windows--Foundation--IAsyncOperation_enum_Windows--System--L.c)
 *     _Windows::Internal::MakeAsyncHelper_Windows::Foundation::IAsyncOperation_enum_Windows::System::LaunchUriStatus__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::System::LaunchUriStatus__Windows::Internal::INilDelegate_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Internal::ComTaskPoolHandler_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2____::_1_::dtor$0 @ 0x1801C01DB (_Windows--Internal--MakeAsyncHelper_Windows--Foundation--IAsyncOperation_enum_Windo_ea_1801C01DB.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_StaThreadPoolActivationFactoryWithInitialize_CCachedFileUpdateManager_Microsoft::WRL::Details::Nil__StaThreadPoolActivationFactoryWithInitialize_CCachedFileUpdateManager_Microsoft::WRL::Details::Nil____::_1_::dtor$0 @ 0x1803A579B (_Microsoft--WRL--Details--MakeAndInitialize_StaThreadPoolActivationFactoryWithInitialize_CCached.c)
 *     _Windows::Internal::MakeAsyncHelper_Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64__Windows::Internal::INilDelegate_CUpdateFilesAsyncVectorViewResult_Windows::Internal::ComTaskPoolHandler_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2____::_1_::dtor$0 @ 0x1803A59D5 (_Windows--Internal--MakeAsyncHelper_Windows--Foundation--IAsyncOperation_Windows--Foundation--Co.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,CUpdateFilesAsyncVectorViewResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>>::~ComPtr<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *>,CUpdateFilesAsyncVectorViewResult,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>>(
        Microsoft::WRL::ComPtr<StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil> > *this)
{
  StaThreadPoolActivationFactoryWithInitialize<CCachedFileUpdateManager,Microsoft::WRL::Details::Nil> *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    ptr->Release(&ptr->Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>);
  }
}
