/*
 * XREFs of ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180215E58
 * Callers:
 *     _lambda_81ba5af4621cc8b50470da6eed93ab58_::operator() @ 0x18020C8C4 (_lambda_81ba5af4621cc8b50470da6eed93ab58_--operator().c)
 *     ?DownloadDeferredPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z @ 0x18020E5F0 (-DownloadDeferredPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z.c)
 *     ?DownloadPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_KPEBG@Z @ 0x18020E6E0 (-DownloadPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_KPEBG@Z.c)
 *     ?GetActiveUrl@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020EAB0 (-GetActiveUrl@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z @ 0x18020EB10 (-GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PE.c)
 *     ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z @ 0x180210160 (-LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z.c)
 *     ?LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z @ 0x1802103C0 (-LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z.c)
 *     ?LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ @ 0x180210EB0 (-LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x180211590 (-LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfImagesLoading@CConnectedSearchShellService@@UEAAJXZ @ 0x1802116A0 (-LogPerfImagesLoading@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x180211990 (-LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z @ 0x180212000 (-LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z.c)
 *     ?LogPerfWebReadyToRender@CConnectedSearchShellService@@UEAAJXZ @ 0x180212110 (-LogPerfWebReadyToRender@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?LogPerfWebRenderStart@CConnectedSearchShellService@@UEAAJXZ @ 0x1802121B0 (-LogPerfWebRenderStart@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?SetActiveUrl@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180214520 (-SetActiveUrl@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?SetLastWebQueryResponse@CConnectedSearchShellService@@UEAAJPEAUIStream@@PEBGPEAUINamedPropertyStore@@I@Z @ 0x1802146D0 (-SetLastWebQueryResponse@CConnectedSearchShellService@@UEAAJPEAUIStream@@PEBGPEAUINamedPropertyS.c)
 *     ?SetScope@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180214960 (-SetScope@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1802152F0 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1802154BC (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x18021558C (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x180215FB0 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::_GetActiveSRVImpressionData(
        CConnectedSearchShellService *this,
        CImpressionData **ppImpressionData)
{
  unsigned int v2; // edi
  CImpressionData *ptr; // rax
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwImpressionDataLock; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *ppImpressionData = 0LL;
  spSRVImpression.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwImpressionDataLock,
    &this->_srwImpressionData.SRWLock_);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spSRVImpression,
    (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_spCurrentSRVImpression);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwImpressionDataLock);
  ptr = spSRVImpression.ptr_;
  if ( spSRVImpression.ptr_ )
  {
    spSRVImpression.ptr_ = 0LL;
    *ppImpressionData = ptr;
  }
  else
  {
    v2 = -2147023728;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpression);
  return v2;
}
