/*
 * XREFs of ??$_GetDeferral@VCFileUpdateRequestDeferral@@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@IEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x1803982D4
 * Callers:
 *     ?GetDeferral@CFileUpdateRequest@@UEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x180398FD0 (-GetDeferral@CFileUpdateRequest@@UEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18009BECC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeakRef@01@@Z @ 0x180192508 (--$AsWeak@UIStartSizingFrameCallback@@@WRL@Microsoft@@YAJPEAUIStartSizingFrameCallback@@PEAVWeak.c)
 *     ??$Make@VCFileUpdateRequestDeferral@@QEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileUpdateRequestDeferral@@@12@$$QEBQEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z @ 0x180397C04 (--$Make@VCFileUpdateRequestDeferral@@QEAV-$CDeferrableRequest@UIFileUpdateRequestDeferral@Provid.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803981A4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@M.c)
 */

__int64 __fastcall CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>::_GetDeferral<CFileUpdateRequestDeferral>(
        CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> *this,
        Windows::Storage::Provider::IFileUpdateRequestDeferral **ppDeferral)
{
  Microsoft::WRL::WeakRef *p_wpDeferral; // rsi
  IWeakReference *ptr; // r8
  Windows::Storage::Provider::IFileUpdateRequestDeferral *v4; // rax
  int updated; // ecx
  Microsoft::WRL::ComPtr<CFileUpdateRequestDeferral> *v8; // rax
  Windows::Storage::Provider::IFileUpdateRequestDeferral *v9; // rcx
  Windows::Storage::Provider::IFileUpdateRequestDeferral *v10; // rax
  IAppLayoutItem *v11; // rcx
  Microsoft::WRL::WeakRef *v12; // rax
  int v13; // ebx
  Microsoft::WRL::ComPtr<Windows::Storage::Provider::IFileUpdateRequestDeferral> spDeferral; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v16; // [rsp+48h] [rbp+28h] BYREF
  CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> *arg1; // [rsp+50h] [rbp+30h] BYREF

  *ppDeferral = 0LL;
  p_wpDeferral = &this->_wpDeferral;
  ptr = this->_wpDeferral.ptr_;
  v4 = 0LL;
  spDeferral.ptr_ = 0LL;
  if ( ptr )
  {
    v16.ptr_ = (IAppLayoutItem *)ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
    updated = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Provider::IFileUpdateRequestDeferral>>>(
                (Microsoft::WRL::WeakRef)&v16,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Provider::IFileUpdateRequestDeferral> >)&spDeferral);
    v4 = spDeferral.ptr_;
  }
  else
  {
    updated = -2147467259;
  }
  if ( updated >= 0 )
    goto LABEL_11;
  arg1 = this;
  v8 = Microsoft::WRL::Details::Make<CFileUpdateRequestDeferral,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> * const>(
         (Microsoft::WRL::ComPtr<CFileUpdateRequestDeferral> *)&v16,
         &arg1);
  v9 = v8->ptr_;
  v8->ptr_ = 0LL;
  v10 = spDeferral.ptr_;
  spDeferral.ptr_ = v9;
  arg1 = (CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> *)v10;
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
