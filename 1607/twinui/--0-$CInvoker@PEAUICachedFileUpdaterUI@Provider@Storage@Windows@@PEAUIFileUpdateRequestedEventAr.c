/*
 * XREFs of ??0?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@QEAA@PEAVCCachedFileUpdaterUI@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18047E02C
 * Callers:
 *     ??$TypedEventInvoker@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@PEAVCCachedFileUpdaterUI@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18047DCC4 (--$TypedEventInvoker@VCCachedFileUpdaterUI@@U-$ITypedEventHandler@PEAVCachedFileUpd_ea_18047DCC4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z @ 0x18004C0E0 (--4CMarshaledInterface@@QEAAAEAV0@AEBV0@@Z.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@U?$CloakedIid@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UICachedFileUpdaterInternal@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180462C24 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceL_ea_180462C24.c)
 *     ??$SmuggleObjectReference@UICachedFileUpdaterUI@Provider@Storage@Windows@@VCCachedFileUpdaterUI@@@@YA?AV?$CSmuggledObject@VCCachedFileUpdaterUI@@@@PEAVCCachedFileUpdaterUI@@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@@Z @ 0x18047DBF0 (--$SmuggleObjectReference@UICachedFileUpdaterUI@Provider@Storage@Windows@@VCCachedFileUpdaterUI@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>::CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>(
        __int64 a1,
        __int64 a2)
{
  const GUID *v4; // rcx
  const GUID *v5; // rcx
  const GUID *v6; // r9
  const GUID *v7; // rdx
  __int64 v8; // rcx
  int CanCastTo; // edi
  __int64 *v10; // rbx
  SizeConversionViewInfo *v12[3]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = 96;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v13 = 0LL;
  if ( InlineIsEqualGUID(&GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    v13 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v5, v6) )
    {
      v8 = a2;
      v13 = a2;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                    a2 + 8,
                    v7);
      if ( CanCastTo < 0 )
        goto LABEL_9;
      v8 = v13;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
LABEL_9:
  if ( CanCastTo >= 0 )
  {
    v10 = SmuggleObjectReference<Windows::Storage::Provider::ICachedFileUpdaterUI,CCachedFileUpdaterUI>(
            (__int64 *)v12,
            a2,
            v13);
    CMarshaledInterface::operator=((__int64 *)a1, v10);
    *(_QWORD *)(a1 + 8) = v10[1];
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return a1;
}
