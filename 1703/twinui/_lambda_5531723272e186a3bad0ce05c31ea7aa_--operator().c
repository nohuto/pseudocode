/*
 * XREFs of _lambda_5531723272e186a3bad0ce05c31ea7aa_::operator() @ 0x18038F8FC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa___::Run @ 0x180391A30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5531723272e186a3bad0ce05c31ea7aa___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18008AF78 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??$IssueRequest@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@UIPickerClosingEventArgs@2345@@?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@PEAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@P823456@EAAJPEAPEAUIPickerClosingOperation@3456@@Z@Z @ 0x18038DA9C (--$IssueRequest@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V-$CInvoker@PEAUIFile.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_5531723272e186a3bad0ce05c31ea7aa_::operator()(__int64 a1)
{
  Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *ptr; // rdi
  Windows::Storage::Pickers::Provider::IPickerClosingDeferral *v3; // r9
  void *v4; // rcx
  CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *> > v6; // [rsp+28h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IPickerClosingEventArgs> spMarshaledEventArgs; // [rsp+50h] [rbp+8h] BYREF

  ptr = 0LL;
  spMarshaledEventArgs.ptr_ = 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMarshaledEventArgs);
    if ( (int)CMarshaledInterface::_Unmarshal(
                (CMarshaledInterface *)(a1 + 32),
                &GUID_7e59f224_b332_4f12_8b9f_a8c2f06b32cd,
                (void **)&spMarshaledEventArgs.ptr_,
                0) < 0 )
      goto LABEL_5;
    ptr = spMarshaledEventArgs.ptr_;
  }
  v6._smuggledSender._marshal._spMarshal.ptr_ = *(CMarshaledInterface::CMarshalStream **)a1;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v6);
  v6._smuggledSender._wpObject = *(CFileOpenPickerUIBase **)(a1 + 8);
  v6._pevtSource = *(Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32 *)(a1 + 16);
  CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::IssueRequest<Windows::Storage::Pickers::Provider::IPickerClosingOperation,CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>(
    (CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral> *)(*(_QWORD *)(a1 + 24) + 16LL),
    &v6,
    ptr,
    v3);
LABEL_5:
  v4 = *(void **)(a1 + 40);
  if ( v4 )
    SetEvent(v4);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMarshaledEventArgs);
}
