/*
 * XREFs of ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x180391130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCurrentLocationRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequest@@@12@AEAVWeakRef@12@@Z @ 0x18038DDFC (--$Make@VCCurrentLocationRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 *     ??$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequestedEventArgs@@@12@$$QEAPEAVCCurrentLocationRequest@@@Z @ 0x18038DEFC (--$Make@VCCurrentLocationRequestedEventArgs@@PEAVCCurrentLocationRequest@@@Details@WRL@Microsoft.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___ @ 0x18038E124 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentLocationRequest.c)
 *     ??$TypedEventInvoker@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@PEAVCFileOpenPickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18038E74C (--$TypedEventInvoker@VCFileOpenPickerUIInternal@@U-$ITypedEventHandler@PEAVFileOpen_ea_18038E74C.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x18038EC74 (_lambda_00bc7100e2758ed66a50927c71a06e62_--_lambda_00bc7100e2758ed66a50927c71a06e62_.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62__0 @ 0x18038ECC8 (_lambda_00bc7100e2758ed66a50927c71a06e62_--_lambda_00bc7100e2758ed66a50927c71a06e62__0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFileOpenPickerUIInternal::OnCurrentLocationRequested(CFileOpenPickerUIInternal *this)
{
  CCurrentLocationRequest *ptr; // rbx
  unsigned int v3; // esi
  Microsoft::WRL::ComPtr<CCurrentLocationRequestedEventArgs> *v4; // rax
  unsigned int v5; // r8d
  Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *v6; // rdi
  CCurrentLocationRequestedEventArgs *v7; // rcx
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *v8; // rax
  MARSHAL_KIND v9; // r8d
  void *v10; // r9
  CCurrentLocationRequest *v11; // rcx
  CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *> > invoker; // [rsp+28h] [rbp-58h] BYREF
  CFileOpenPickerUIInternal::OnCurrentLocationRequested::__l8::<lambda_00bc7100e2758ed66a50927c71a06e62> request; // [rsp+40h] [rbp-40h] BYREF
  CFileOpenPickerUIInternal::OnCurrentLocationRequested::__l8::<lambda_00bc7100e2758ed66a50927c71a06e62> __that; // [rsp+60h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<CCurrentLocationRequestedEventArgs> result; // [rsp+B0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<CCurrentLocationRequest> spRequest; // [rsp+B8h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs> spEventArgs; // [rsp+C0h] [rbp+40h] BYREF

  Microsoft::WRL::Details::Make<CCurrentLocationRequest,Microsoft::WRL::WeakRef &>(
    &spRequest,
    (Microsoft::WRL::WeakRef *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IItemDeselectedSink>,Microsoft::WRL::Details::Nil>,1,0>);
  ptr = spRequest.ptr_;
  if ( spRequest.ptr_ )
  {
    spEventArgs.ptr_ = (Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *)spRequest.ptr_;
    v4 = Microsoft::WRL::Details::Make<CCurrentLocationRequestedEventArgs,CCurrentLocationRequest *>(
           &result,
           (Windows::Storage::Pickers::Provider::ICurrentLocationRequest **)&spEventArgs);
    v6 = v4->ptr_;
    spEventArgs.ptr_ = v4->ptr_;
    v4->ptr_ = 0LL;
    v7 = result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      v7->Release(v7);
    }
    if ( v6 )
    {
      TypedEventInvoker<CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>(
        &invoker,
        (CFileOpenPickerUIInternal *)((char *)this - 24),
        (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)v5);
      lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62__0(
        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&request,
        (const Microsoft::WRL::ComPtr<CCurrentLocationRequest> *)&invoker,
        (CMarshaledInterface::CMarshalStream **)&spRequest);
      lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_(
        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&__that,
        (__int64)&request);
      v3 = STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___(
             v8,
             v6,
             v9,
             v10);
      v11 = request.spRequest.ptr_;
      if ( request.spRequest.ptr_ )
      {
        request.spRequest.ptr_ = 0LL;
        v11->Release(v11);
      }
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&request);
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&invoker);
    }
    else
    {
      v3 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEventArgs);
  }
  else
  {
    v3 = -2147024882;
  }
  if ( ptr )
    ptr->Release(ptr);
  return v3;
}
