/*
 * XREFs of ??0?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@QEAA@PEAVCFileOpenPickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18038EF64
 * Callers:
 *     ??$TypedEventInvoker@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAUIPickerClosingEventArgs@2345@VCFileOpenPickerUIBase@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@5@@@PEAVCFileOpenPickerUIBase@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVPickerClosingEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18038E714 (--$TypedEventInvoker@VCFileOpenPickerUIBase@@U-$ITypedEventHandler@PEAVFileOpenPickerUI@Provider.c)
 * Callees:
 *     ??4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z @ 0x18000FF64 (--4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$SmuggleObjectReference@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@VCFileOpenPickerUIBase@@@@YA?AV?$CSmuggledObject@VCFileOpenPickerUIBase@@@@PEAVCFileOpenPickerUIBase@@PEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@@Z @ 0x18038E56C (--$SmuggleObjectReference@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@VCFileOpenPickerU.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>>(
        CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUI *,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs *,CFileOpenPickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *> > *this,
        CFileOpenPickerUIBase *pSender,
        Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32 a3)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *v5; // rbx
  CSmuggledObject<CFileOpenPickerUIBase> result; // [rsp+28h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileOpenPickerUI> spSenderAbi; // [rsp+58h] [rbp+10h] BYREF

  this->_smuggledSender._marshal._spMarshal.ptr_ = 0LL;
  this->_smuggledSender._wpObject = 0LL;
  this->_pevtSource = (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::PickerClosingEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)136;
  spSenderAbi.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSenderAbi);
  if ( pSender->QueryInterface(pSender, &GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d, (void **)&spSenderAbi) >= 0 )
  {
    v5 = SmuggleObjectReference<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,CFileOpenPickerUIBase>(
           (Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&result,
           pSender,
           spSenderAbi.ptr_);
    CMarshaledInterface::operator=(&this->_smuggledSender._marshal, (const CMarshaledInterface *)v5);
    this->_smuggledSender._wpObject = (CFileOpenPickerUIBase *)v5[1].ptr_;
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&result);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSenderAbi);
}
