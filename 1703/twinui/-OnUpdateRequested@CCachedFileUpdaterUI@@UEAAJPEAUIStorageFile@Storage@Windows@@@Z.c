/*
 * XREFs of ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1803997B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008EF80 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@V.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCFileUpdateRequestedEventArgs@@PEAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileUpdateRequestedEventArgs@@@12@$$QEAPEAVCFileUpdateRequest@@@Z @ 0x180397C84 (--$Make@VCFileUpdateRequestedEventArgs@@PEAVCFileUpdateRequest@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x180397CDC (--$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_D.c)
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___ @ 0x180397E24 (STAThreadPool--QueueEventInvocation_Windows--Storage--Provider--IFileUpdateRequestedEventArgs__l.c)
 *     ??$TypedEventInvoker@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@PEAVCCachedFileUpdaterUI@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x180398154 (--$TypedEventInvoker@VCCachedFileUpdaterUI@@U-$ITypedEventHandler@PEAVCachedFileUpd_ea_180398154.c)
 *     _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_ @ 0x18039844C (_lambda_8110452b0d5941f3741c80da821a7483_--_lambda_8110452b0d5941f3741c80da821a7483_.c)
 *     _lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483__0 @ 0x1803984BC (_lambda_8110452b0d5941f3741c80da821a7483_--_lambda_8110452b0d5941f3741c80da821a7483__0.c)
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1803995E8 (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCachedFileUpdaterUI::OnUpdateRequested(
        CCachedFileUpdaterUI *this,
        Windows::Storage::IStorageFile *pFile)
{
  int v3; // edi
  Microsoft::WRL::ComPtr<CFileUpdateRequestedEventArgs> *updated; // rax
  unsigned int v5; // r8d
  Windows::Storage::Provider::IFileUpdateRequestedEventArgs *ptr; // rbx
  CFileUpdateRequestedEventArgs *v7; // rcx
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *v8; // rax
  MARSHAL_KIND v9; // r8d
  void *v10; // r9
  CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *> > invoker; // [rsp+28h] [rbp-21h] BYREF
  CCachedFileUpdaterUI::OnUpdateRequested::__l8::<lambda_8110452b0d5941f3741c80da821a7483> request; // [rsp+40h] [rbp-9h] BYREF
  CCachedFileUpdaterUI::OnUpdateRequested::__l8::<lambda_8110452b0d5941f3741c80da821a7483> __that; // [rsp+60h] [rbp+17h] BYREF
  Microsoft::WRL::ComPtr<CFileUpdateRequest> spRequest; // [rsp+B0h] [rbp+67h] BYREF
  Windows::Storage::IStorageFile *arg3; // [rsp+B8h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<CFileUpdateRequestedEventArgs> result; // [rsp+C0h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::Provider::IFileUpdateRequestedEventArgs> spEventArgs; // [rsp+C8h] [rbp+7Fh] BYREF

  arg3 = pFile;
  spRequest.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(&spRequest);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateRequest,CFileUpdateRequest,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &,Windows::Storage::IStorageFile * &>(
         &spRequest.ptr_,
         (Microsoft::WRL::WeakRef *)&this->refCount_,
         (LOCAL_FILE_UPDATE_DISPOSITION *)&this->gap20 + 1,
         &arg3);
  if ( v3 >= 0 )
  {
    spEventArgs.ptr_ = (Windows::Storage::Provider::IFileUpdateRequestedEventArgs *)spRequest.ptr_;
    updated = Microsoft::WRL::Details::Make<CFileUpdateRequestedEventArgs,CFileUpdateRequest *>(
                &result,
                (Windows::Storage::Provider::IFileUpdateRequest **)&spEventArgs);
    ptr = updated->ptr_;
    spEventArgs.ptr_ = updated->ptr_;
    updated->ptr_ = 0LL;
    v7 = result.ptr_;
    if ( result.ptr_ )
    {
      result.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPlayToReceiverRegKeyChangeNotify,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)v7);
    }
    if ( ptr )
    {
      TypedEventInvoker<CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>(
        &invoker,
        (CCachedFileUpdaterUI *)((char *)this - 16),
        (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)v5);
      lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483__0(
        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&request,
        (const Microsoft::WRL::ComPtr<CFileUpdateRequest> *)&invoker,
        (CMarshaledInterface::CMarshalStream **)&spRequest);
      lambda_8110452b0d5941f3741c80da821a7483_::_lambda_8110452b0d5941f3741c80da821a7483_(
        (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&__that,
        (__int64)&request);
      v3 = STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___(
             v8,
             ptr,
             v9,
             v10);
      Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(&request.spRequest);
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&request);
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&invoker);
    }
    else
    {
      v3 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEventArgs);
  }
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(&spRequest);
  return (unsigned int)v3;
}
