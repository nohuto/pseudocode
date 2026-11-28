/*
 * XREFs of ??$_GetDeferral@VCCurrentLocationRequestDeferral@@@?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x18038EA64
 * Callers:
 *     ?GetDeferral@CCurrentLocationRequest@@UEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x1803907C0 (-GetDeferral@CCurrentLocationRequest@@UEAAJPEAPEAUICurrentLocationRequestDeferral@Provider@Picke.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18009BECC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeakRef@01@@Z @ 0x180192508 (--$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeak.c)
 *     ??$Make@VCCurrentLocationRequestDeferral@@QEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestDeferral@@@12@$$QEBQEAV?$CDeferrableRequest@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x18038DE7C (--$Make@VCCurrentLocationRequestDeferral@@QEAV-$CDeferrableRequest@UICurrentLocationRequestDefer.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18038E848 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICurrentLocationRequestDeferral@Provider@Pickers@Storage@Wi.c)
 */

__int64 __fastcall CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>::_GetDeferral<CCurrentLocationRequestDeferral>(
        CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> *this,
        Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral **ppDeferral)
{
  Microsoft::WRL::WeakRef *p_wpDeferral; // rsi
  IWeakReference *ptr; // r8
  Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral *v4; // rax
  int v7; // ecx
  Microsoft::WRL::ComPtr<CCurrentLocationRequestDeferral> *v8; // rax
  Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral *v9; // rcx
  Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral *v10; // rax
  IAppLayoutItem *v11; // rcx
  Microsoft::WRL::WeakRef *v12; // rax
  int v13; // ebx
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> spDeferral; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v16; // [rsp+48h] [rbp+28h] BYREF
  CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> *arg1; // [rsp+50h] [rbp+30h] BYREF

  *ppDeferral = 0LL;
  p_wpDeferral = &this->_wpDeferral;
  ptr = this->_wpDeferral.ptr_;
  v4 = 0LL;
  spDeferral.ptr_ = 0LL;
  if ( ptr )
  {
    v16.ptr_ = (IAppLayoutItem *)ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
    v7 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral>>>(
           (Microsoft::WRL::WeakRef)&v16,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> >)&spDeferral);
    v4 = spDeferral.ptr_;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
    goto LABEL_11;
  arg1 = this;
  v8 = Microsoft::WRL::Details::Make<CCurrentLocationRequestDeferral,CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> * const>(
         (Microsoft::WRL::ComPtr<CCurrentLocationRequestDeferral> *)&v16,
         &arg1);
  v9 = v8->ptr_;
  v8->ptr_ = 0LL;
  v10 = spDeferral.ptr_;
  spDeferral.ptr_ = v9;
  arg1 = (CDeferrableRequest<Windows::Storage::Pickers::Provider::ICurrentLocationRequestDeferral> *)v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&arg1);
  v11 = v16.ptr_;
  if ( v16.ptr_ )
  {
    v16.ptr_ = 0LL;
    v11->Release(v11);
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
