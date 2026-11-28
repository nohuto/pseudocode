/*
 * XREFs of ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@QEAA@PEAVCFileOpenPickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18035A18C
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x18035C090 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z @ 0x18015F630 (--4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>(
        CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *> > *this,
        CFileOpenPickerUIInternal *pSender,
        Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32 a3)
{
  CFileOpenPickerUIInternal *v5; // rax
  CMarshaledInterface::CMarshalStream *v6; // rcx
  CMarshaledInterface::CMarshalStream *result; // [rsp+28h] [rbp-18h] BYREF
  CFileOpenPickerUIInternal *v8; // [rsp+30h] [rbp-10h]
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal> spSenderAbi; // [rsp+68h] [rbp+28h] BYREF
  MARSHAL_KIND v10; // [rsp+70h] [rbp+30h] BYREF
  IUnknown *ptr; // [rsp+78h] [rbp+38h] BYREF

  v10 = (MARSHAL_KIND)a3;
  this->_smuggledSender._marshal._spMarshal.ptr_ = 0LL;
  this->_smuggledSender._wpObject = 0LL;
  this->_pevtSource = (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)264;
  spSenderAbi.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSenderAbi);
  if ( pSender->QueryInterface(pSender, &GUID_6968c9cf_54cb_47e1_b986_e2080af8647c, (void **)&spSenderAbi) >= 0 )
  {
    result = 0LL;
    v10 = MK_STRONG;
    ptr = spSenderAbi.ptr_;
    Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
      &result,
      &GUID_6968c9cf_54cb_47e1_b986_e2080af8647c,
      &ptr,
      &v10);
    v5 = 0LL;
    if ( result )
      v5 = pSender;
    v8 = v5;
    CMarshaledInterface::operator=(
      &this->_smuggledSender._marshal,
      (const Microsoft::WRL::ComPtr<IPlaceModeButtonAcc> *)&result);
    this->_smuggledSender._wpObject = v8;
    v6 = result;
    if ( result )
    {
      result = 0LL;
      v6->Release(v6);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSenderAbi);
}
