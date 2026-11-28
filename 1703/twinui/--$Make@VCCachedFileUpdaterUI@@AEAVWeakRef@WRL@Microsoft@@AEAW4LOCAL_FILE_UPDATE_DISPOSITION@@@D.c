/*
 * XREFs of ??$Make@VCCachedFileUpdaterUI@@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCachedFileUpdaterUI@@@12@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x18037A9E8
 * Callers:
 *     ?RuntimeClassInitialize@CCachedFileUpdaterActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x1803849F4 (-RuntimeClassInitialize@CCachedFileUpdaterActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@W4LOC.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCachedFileUpdaterUI@@QEAA@VWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Z @ 0x18037BB3C (--0CCachedFileUpdaterUI@@QEAA@VWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UICachedFileUpdaterUI@Provider@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UICachedFileUpdaterInternal@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803843A0 (-Release@-$RuntimeClass@U-$InterfaceList@UICachedFileUpdaterUI@Provider@Storage@Win_ea_1803843A0.c)
 */

Microsoft::WRL::ComPtr<CCachedFileUpdaterUI> *__fastcall Microsoft::WRL::Details::Make<CCachedFileUpdaterUI,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &>(
        Microsoft::WRL::ComPtr<CCachedFileUpdaterUI> *result,
        Microsoft::WRL::WeakRef *arg1,
        LOCAL_FILE_UPDATE_DISPOSITION *arg2)
{
  CCachedFileUpdaterUI *v6; // rbx
  CCachedFileUpdaterUI *v7; // rax
  CCachedFileUpdaterUI *v8; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v10; // [rsp+30h] [rbp+8h] BYREF

  result->ptr_ = 0LL;
  v6 = (CCachedFileUpdaterUI *)operator new(0x78uLL, &std::nothrow);
  if ( v6 )
  {
    v10.ptr_ = (IAppLayoutItem *)arg1->ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
    CCachedFileUpdaterUI::CCachedFileUpdaterUI(v6, (Microsoft::WRL::WeakRef)&v10, *arg2);
    v8 = v7;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(result->ptr_);
    result->ptr_ = v8;
  }
  return result;
}
