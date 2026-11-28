/*
 * XREFs of ??1CUpdateFilesAsyncVectorViewResult@@QEAA@XZ @ 0x180372100
 * Callers:
 *     ??0?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QEAA@$$QEAVComTaskPoolHandler@12@QEBGW4TrustLevel@@@Z @ 0x180370584 (--0-$AsyncOperation@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@W.c)
 *     _Windows::Internal::AsyncOperation_Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64__CUpdateFilesAsyncVectorViewResult_Windows::Internal::ComTaskPoolHandler_Windows::Internal::INilDelegate_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::_AsyncOperation_Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::Pickers::UpdateFilesResult_____ptr64______ptr64__CUpdateFilesAsyncVectorViewResult_Windows::Internal::ComTaskPoolHandler_Windows::Internal::INilDelegate_Microsoft::WRL::AsyncOptions__1_0_&GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2____::_1_::dtor$1 @ 0x180371046 (_Windows--Internal--AsyncOperation_Windows--Foundation--IAsyncOperation_Windows--Fo_ea_180371046.c)
 *     ??_E?$AsyncOperationStub@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAAPEAXI@Z @ 0x180371840 (--_E-$AsyncOperationStub@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResult_ea_180371840.c)
 *     ?put_Completed@?$AsyncOperationStub@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAU?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@4@@Z @ 0x180375200 (-put_Completed@-$AsyncOperationStub@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResult@P.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x18016A6A8 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CUpdateFilesAsyncVectorViewResult::~CUpdateFilesAsyncVectorViewResult(
        CUpdateFilesAsyncVectorViewResult *this)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx

  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&this->_spResultsArray);
  ptr = this->_marshalResults._spMarshal.ptr_;
  if ( ptr )
  {
    this->_marshalResults._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  CTSimpleArray<CMarshaledInterface,4294967294,CTPolicyCoTaskMem<CMarshaledInterface>,CSimpleArrayStandardCompareHelper<CMarshaledInterface>,CSimpleArrayStandardMergeHelper<CMarshaledInterface>>::RemoveAll(&this->_marshalCallbacks);
}
