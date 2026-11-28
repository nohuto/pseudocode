/*
 * XREFs of ??$Make@VCTargetFileRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTargetFileRequest@@@12@AEAVWeakRef@12@@Z @ 0x180394140
 * Callers:
 *     ?OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ @ 0x1803962C0 (-OnSaveFileRequested@CFileSavePickerUIBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITargetFileRequest@Provider@Pickers@Storage@Windows@@U?$InterfaceList@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180391810 (-Release@-$RuntimeClass@U-$InterfaceList@UITargetFileRequest@Provider@Pickers@Stora_ea_180391810.c)
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x180395160 (--0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::WRL::ComPtr<CTargetFileRequest> *__fastcall Microsoft::WRL::Details::Make<CTargetFileRequest,Microsoft::WRL::WeakRef &>(
        Microsoft::WRL::ComPtr<CTargetFileRequest> *result,
        Microsoft::WRL::WeakRef *arg1)
{
  CTargetFileRequest *v4; // rbx
  CTargetFileRequest *v5; // rax
  CTargetFileRequest *v6; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v8; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CTargetFileRequest> allocator; // [rsp+88h] [rbp+38h]

  result->ptr_ = 0LL;
  allocator.buffer_ = 0LL;
  v4 = (CTargetFileRequest *)operator new(0x188uLL, &std::nothrow);
  allocator.buffer_ = v4;
  if ( v4 )
  {
    v8.ptr_ = (IAppLayoutItem *)arg1->ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
    CTargetFileRequest::CTargetFileRequest(v4, (Microsoft::WRL::WeakRef)&v8);
    v6 = v5;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::ITargetFileRequest,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(result->ptr_);
    result->ptr_ = v6;
    allocator.buffer_ = 0LL;
  }
  return result;
}
