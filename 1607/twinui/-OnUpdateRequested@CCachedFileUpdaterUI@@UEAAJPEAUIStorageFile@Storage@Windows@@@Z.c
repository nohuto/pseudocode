/*
 * XREFs of ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18047F3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEBAXXZ @ 0x1800B3D40 (-InternalAddRef@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DABE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@V.c)
 *     ??0?$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@VCFileOpenPickerUIInternal@@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@5@@@QEAA@AEBV0@@Z @ 0x18047A614 (--0-$CInvoker@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUI_ea_18047A614.c)
 *     ??$Make@VCFileUpdateRequestedEventArgs@@PEAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileUpdateRequestedEventArgs@@@12@$$QEAPEAVCFileUpdateRequest@@@Z @ 0x18047D844 (--$Make@VCFileUpdateRequestedEventArgs@@PEAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x18047D8A0 (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_D.c)
 *     ??$QueueEventInvocation@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@V_lambda_8110452b0d5941f3741c80da821a7483_@@@STAThreadPool@@SAJV_lambda_8110452b0d5941f3741c80da821a7483_@@PEAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@W4TaskApartment@Internal@5@PEAX@Z @ 0x18047D984 (--$QueueEventInvocation@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@V_lambda_811045.c)
 *     ??$TypedEventInvoker@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@PEAVCCachedFileUpdaterUI@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18047DCC4 (--$TypedEventInvoker@VCCachedFileUpdaterUI@@U-$ITypedEventHandler@PEAVCachedFileUpd_ea_18047DCC4.c)
 *     _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_ @ 0x18047DF54 (_lambda_8110452b0d5941f3741c80da821a7483_--_lambda_8110452b0d5941f3741c80da821a7483_.c)
 *     _lambda_8110452b0d5941f3741c80da821a7483_::__lambda_8110452b0d5941f3741c80da821a7483_ @ 0x18047E568 (_lambda_8110452b0d5941f3741c80da821a7483_--__lambda_8110452b0d5941f3741c80da821a7483_.c)
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x18047F1B8 (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CCachedFileUpdaterUI::OnUpdateRequested(
        CCachedFileUpdaterUI *this,
        struct Windows::Storage::IStorageFile *a2)
{
  int v3; // ebx
  __int64 *updated; // rax
  volatile int *v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 v10[2]; // [rsp+20h] [rbp-29h] BYREF
  SizeConversionViewInfo *v11[3]; // [rsp+30h] [rbp-19h] BYREF
  SizeConversionViewInfo *v12[3]; // [rsp+48h] [rbp-1h] BYREF
  CFileUpdateRequest *v13; // [rsp+60h] [rbp+17h] BYREF
  __int64 v14[7]; // [rsp+68h] [rbp+1Fh] BYREF
  CFileUpdateRequest *v15; // [rsp+B0h] [rbp+67h] BYREF
  struct Windows::Storage::IStorageFile *v16; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 *v17; // [rsp+C0h] [rbp+77h] BYREF
  struct Windows::Storage::Provider::IFileUpdateRequest *v18; // [rsp+C8h] [rbp+7Fh] BYREF

  v16 = a2;
  v10[1] = -2LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease((volatile int **)&v15);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateRequest,CFileUpdateRequest,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &,Windows::Storage::IStorageFile * &>(
         &v15,
         (CCachedFileUpdaterUI *)((char *)this + 40),
         (unsigned int *)this + 9,
         &v16);
  if ( v3 >= 0 )
  {
    v18 = v15;
    updated = Microsoft::WRL::Details::Make<CFileUpdateRequestedEventArgs,CFileUpdateRequest *>((__int64 *)&v17, &v18);
    v6 = *updated;
    v10[0] = *updated;
    *updated = 0LL;
    v7 = (__int64)v17;
    if ( v17 )
    {
      v17 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
        v7,
        v5);
    }
    if ( v6 )
    {
      TypedEventInvoker<CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>((__int64)v11);
      CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *,CFileOpenPickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>>(
        (AgileGitPtr *)v12,
        (const struct AgileGitPtr *)v11);
      v13 = v15;
      Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalAddRef((__int64 *)&v13);
      v17 = v14;
      v8 = lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_(
             v14,
             (const struct AgileGitPtr *)v12);
      v3 = STAThreadPool::QueueEventInvocation<Windows::Storage::Provider::IFileUpdateRequestedEventArgs,_lambda_8110452b0d5941f3741c80da821a7483_>(
             (__int64)v8,
             v6);
      lambda_8110452b0d5941f3741c80da821a7483_::__lambda_8110452b0d5941f3741c80da821a7483_(v12);
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(v11);
    }
    else
    {
      v3 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  }
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease((volatile int **)&v15);
  return (unsigned int)v3;
}
