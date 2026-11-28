/*
 * XREFs of ??$_GetDeferral@VCPickerClosingDeferral@@@?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x18038EB70
 * Callers:
 *     ?GetDeferral@CPickerClosingOperation@@UEAAJPEAPEAUIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x180390820 (-GetDeferral@CPickerClosingOperation@@UEAAJPEAPEAUIPickerClosingDeferral@Provider@Pickers@Storag.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008EF80 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@V.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18009BECC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeakRef@01@@Z @ 0x180192508 (--$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeak.c)
 *     ??$Make@VCPickerClosingDeferral@@QEAV?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingDeferral@@@12@$$QEBQEAV?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x18038DF5C (--$Make@VCPickerClosingDeferral@@QEAV-$CDeferrableRequest@UIPickerClosingDeferral@Provider@Picke.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18038E8F0 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@W.c)
 */

__int64 __fastcall CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>::_GetDeferral<CPickerClosingDeferral>(
        CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral> *this,
        Windows::Storage::Pickers::Provider::IPickerClosingDeferral **ppDeferral)
{
  Microsoft::WRL::WeakRef *p_wpDeferral; // rbx
  IWeakReference *ptr; // r8
  Windows::Storage::Pickers::Provider::IPickerClosingDeferral *v4; // rax
  int v7; // ecx
  Microsoft::WRL::ComPtr<CPickerClosingDeferral> *v8; // rax
  Windows::Storage::Pickers::Provider::IPickerClosingDeferral *v9; // rcx
  Windows::Storage::Pickers::Provider::IPickerClosingDeferral *v10; // rax
  IAppLayoutItem *v11; // rcx
  Microsoft::WRL::WeakRef *v12; // rax
  int v13; // ebx
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IPickerClosingDeferral> spDeferral; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v16; // [rsp+48h] [rbp+28h] BYREF
  CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral> *arg1; // [rsp+50h] [rbp+30h] BYREF

  *ppDeferral = 0LL;
  p_wpDeferral = &this->_wpDeferral;
  ptr = this->_wpDeferral.ptr_;
  v4 = 0LL;
  spDeferral.ptr_ = 0LL;
  if ( ptr )
  {
    v16.ptr_ = (IAppLayoutItem *)ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
    v7 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>>(
           (Microsoft::WRL::WeakRef)&v16,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::IPickerClosingDeferral> >)&spDeferral);
    v4 = spDeferral.ptr_;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
    goto LABEL_11;
  arg1 = this;
  v8 = Microsoft::WRL::Details::Make<CPickerClosingDeferral,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral> * const>(
         (Microsoft::WRL::ComPtr<CPickerClosingDeferral> *)&v16,
         &arg1);
  v9 = v8->ptr_;
  v8->ptr_ = 0LL;
  v10 = spDeferral.ptr_;
  spDeferral.ptr_ = v9;
  arg1 = (CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral> *)v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&arg1);
  v11 = v16.ptr_;
  if ( v16.ptr_ )
  {
    v16.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPlayToReceiverRegKeyChangeNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)v11);
  }
  v4 = spDeferral.ptr_;
  if ( spDeferral.ptr_ )
  {
    v16.ptr_ = (IAppLayoutItem *)p_wpDeferral;
    v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> *)&v16);
    v13 = Microsoft::WRL::AsWeak<IStartSizingFrameCallback>((CDataTransferBrokerCallbacks *)spDeferral.ptr_, v12);
    v4 = spDeferral.ptr_;
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v13 >= 0 )
  {
LABEL_11:
    if ( v4 )
    {
      v4->AddRef(v4);
      v4 = spDeferral.ptr_;
    }
    *ppDeferral = v4;
    v13 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDeferral);
  return (unsigned int)v13;
}
