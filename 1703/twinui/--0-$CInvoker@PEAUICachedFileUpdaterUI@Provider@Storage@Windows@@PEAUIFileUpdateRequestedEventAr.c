/*
 * XREFs of ??0?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@QEAA@PEAVCCachedFileUpdaterUI@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1803985CC
 * Callers:
 *     ??$TypedEventInvoker@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@PEAVCCachedFileUpdaterUI@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x180398154 (--$TypedEventInvoker@VCCachedFileUpdaterUI@@U-$ITypedEventHandler@PEAVCachedFileUpd_ea_180398154.c)
 * Callees:
 *     ??4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z @ 0x18000FF64 (--4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@U?$CloakedIid@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UICachedFileUpdaterInternal@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18037DB68 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceL_ea_18037DB68.c)
 *     ??$SmuggleObjectReference@UICachedFileUpdaterUI@Provider@Storage@Windows@@VCCachedFileUpdaterUI@@@@YA?AV?$CSmuggledObject@VCCachedFileUpdaterUI@@@@PEAVCCachedFileUpdaterUI@@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@@Z @ 0x1803980C0 (--$SmuggleObjectReference@UICachedFileUpdaterUI@Provider@Storage@Windows@@VCCachedFileUpdaterUI@.c)
 */

void __fastcall CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>::CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>(
        CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *> > *this,
        CCachedFileUpdaterUI *pSender,
        Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32 a3)
{
  const _GUID *v5; // rcx
  const _GUID *v6; // rcx
  const _GUID *v7; // r9
  const _GUID *v8; // rdx
  bool *v9; // r9
  CCachedFileUpdaterUI *ptr; // rcx
  int CanCastTo; // edi
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *v12; // rbx
  CSmuggledObject<CCachedFileUpdaterUI> result; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Provider::ICachedFileUpdaterUI> spSenderAbi; // [rsp+40h] [rbp+8h] BYREF

  this->_smuggledSender._marshal._spMarshal.ptr_ = 0LL;
  this->_smuggledSender._wpObject = 0LL;
  spSenderAbi.ptr_ = 0LL;
  this->_pevtSource = (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)96;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSenderAbi);
  spSenderAbi.ptr_ = 0LL;
  if ( InlineIsEqualGUID(&GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    spSenderAbi.ptr_ = pSender;
    pSender->AddRef(pSender);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, v7) )
    {
      ptr = pSender;
      spSenderAbi.ptr_ = pSender;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                    &pSender->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>,Microsoft::WRL::Details::Nil> > >,1,0>,
                    v8,
                    (void **)&spSenderAbi.ptr_,
                    v9);
      if ( CanCastTo < 0 )
        goto LABEL_9;
      ptr = (CCachedFileUpdaterUI *)spSenderAbi.ptr_;
    }
    ptr->AddRef(ptr);
  }
LABEL_9:
  if ( CanCastTo >= 0 )
  {
    v12 = SmuggleObjectReference<Windows::Storage::Provider::ICachedFileUpdaterUI,CCachedFileUpdaterUI>(
            (Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&result,
            pSender,
            spSenderAbi.ptr_);
    CMarshaledInterface::operator=(&this->_smuggledSender._marshal, (const CMarshaledInterface *)v12);
    this->_smuggledSender._wpObject = (CCachedFileUpdaterUI *)v12[1].ptr_;
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&result);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSenderAbi);
}
