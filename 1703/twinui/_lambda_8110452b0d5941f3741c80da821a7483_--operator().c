/*
 * XREFs of _lambda_8110452b0d5941f3741c80da821a7483_::operator() @ 0x180398AEC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___::Run @ 0x180399BB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IssueRequest@UIFileUpdateRequest@Provider@Storage@Windows@@V?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@UIFileUpdateRequestedEventArgs@234@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QEAAXV?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@PEAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@P82345@EAAJPEAPEAUIFileUpdateRequest@345@@Z@Z @ 0x1803979B4 (--$IssueRequest@UIFileUpdateRequest@Provider@Storage@Windows@@V-$CInvoker@PEAUICachedFileUpdater.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_8110452b0d5941f3741c80da821a7483_::operator()(
        Windows::Storage::Provider::IFileUpdateRequestedEventArgs *pEventArgs,
        Windows::Storage::Provider::IFileUpdateRequestedEventArgs *a2)
{
  Windows::Storage::Provider::IFileUpdateRequestedEventArgs_vtbl *v4; // rbx
  Windows::Storage::Provider::IFileUpdateRequestDeferral *v5; // r9
  Microsoft::WRL::ComPtr<IAppLayoutItem> v6; // [rsp+28h] [rbp-38h] BYREF
  Windows::Storage::Provider::IFileUpdateRequestedEventArgs_vtbl *v7; // [rsp+30h] [rbp-30h]
  int v8; // [rsp+38h] [rbp-28h]
  CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *> > v9; // [rsp+40h] [rbp-20h] BYREF

  v6.ptr_ = (IAppLayoutItem *)pEventArgs->__vftable;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
  v7 = pEventArgs[1].__vftable;
  v8 = (int)pEventArgs[2].__vftable;
  v4 = pEventArgs[3].__vftable;
  v9._smuggledSender._marshal._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)v6.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v9);
  v9._smuggledSender._wpObject = (CCachedFileUpdaterUI *)v7;
  v9._pevtSource = (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)v8;
  CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>::IssueRequest<Windows::Storage::Provider::IFileUpdateRequest,CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,Windows::Storage::Provider::IFileUpdateRequestedEventArgs *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,Windows::Storage::Provider::FileUpdateRequestedEventArgs *>>,Windows::Storage::Provider::IFileUpdateRequestedEventArgs>(
    (CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> *)&v4->GetIids,
    &v9,
    a2,
    v5);
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&v6);
}
