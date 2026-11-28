/*
 * XREFs of ??$_GetDeferral@VCTargetFileRequestDeferral@@@?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@IEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x180394A2C
 * Callers:
 *     ?GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Z @ 0x180395D80 (-GetDeferral@CTargetFileRequest@@UEAAJPEAPEAUITargetFileRequestDeferral@Provider@Pickers@Storage.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18009BECC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeakRef@01@@Z @ 0x180192508 (--$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeak.c)
 *     ??$Make@VCTargetFileRequestDeferral@@QEAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequestDeferral@@@12@$$QEBQEAV?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Z @ 0x180394254 (--$Make@VCTargetFileRequestDeferral@@QEAV-$CDeferrableRequest@UITargetFileRequestDeferral@Provid.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803948B8 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows.c)
 */

__int64 __fastcall CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::_GetDeferral<CTargetFileRequestDeferral>(
        CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> *this,
        Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral **ppDeferral)
{
  Microsoft::WRL::WeakRef *p_wpDeferral; // rsi
  IWeakReference *ptr; // r8
  Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral *v4; // rax
  int v7; // ecx
  Microsoft::WRL::ComPtr<CTargetFileRequestDeferral> *v8; // rax
  Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral *v9; // rcx
  Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral *v10; // rax
  IAppLayoutItem *v11; // rcx
  Microsoft::WRL::WeakRef *v12; // rax
  int v13; // ebx
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> spDeferral; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v16; // [rsp+48h] [rbp+28h] BYREF
  CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> *arg1; // [rsp+50h] [rbp+30h] BYREF

  *ppDeferral = 0LL;
  p_wpDeferral = &this->_wpDeferral;
  ptr = this->_wpDeferral.ptr_;
  v4 = 0LL;
  spDeferral.ptr_ = 0LL;
  if ( ptr )
  {
    v16.ptr_ = (IAppLayoutItem *)ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
    v7 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>>(
           (Microsoft::WRL::WeakRef)&v16,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> >)&spDeferral);
    v4 = spDeferral.ptr_;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
    goto LABEL_11;
  arg1 = this;
  v8 = Microsoft::WRL::Details::Make<CTargetFileRequestDeferral,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> * const>(
         (Microsoft::WRL::ComPtr<CTargetFileRequestDeferral> *)&v16,
         &arg1);
  v9 = v8->ptr_;
  v8->ptr_ = 0LL;
  v10 = spDeferral.ptr_;
  spDeferral.ptr_ = v9;
  arg1 = (CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> *)v10;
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
