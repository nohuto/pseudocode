/*
 * XREFs of _lambda_e63a2128ba2c2bf256b1682d6a85849e_::_lambda_e63a2128ba2c2bf256b1682d6a85849e__0 @ 0x18020AFBC
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x180215FB0 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB38 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 */

void __fastcall lambda_e63a2128ba2c2bf256b1682d6a85849e_::_lambda_e63a2128ba2c2bf256b1682d6a85849e__0(
        Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGuid>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableTrackingData>,
        const bool *<fAbandoned>,
        const bool *<fIsColdStart>,
        const bool *<fExistingImageDownloads>,
        const bool *<fExistingTemplateDownloads>,
        const SRV_PERF_TIMESTAMPS *<timestamps>,
        const SRV_PERF_TIMESTAMPS *a9)
{
  Microsoft::WRL::ComPtr<CConnectedSearchShellService> *v9; // r10
  const bool *v10; // r11
  wchar_t *pszStringData; // rcx
  wchar_t *v13; // rax
  CConnectedSearchShellService *v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1

  v9 = <spThis>;
  v10 = <fAbandoned>;
  pszStringData = <spszMoveableImpressionGuid>->_pszStringData;
  v9->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGuid>->_pszStringData;
  if ( pszStringData )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pszStringData);
  v9[2].ptr_ = (CConnectedSearchShellService *)<spszMoveableTrackingData>->_cchStringData;
  v9[3].ptr_ = (CConnectedSearchShellService *)<spszMoveableTrackingData>->_cchStringDataCapacity;
  <spszMoveableTrackingData>->_cchStringDataCapacity = 0LL;
  <spszMoveableTrackingData>->_cchStringData = 0LL;
  v13 = <spszMoveableTrackingData>->_pszStringData;
  <spszMoveableTrackingData>->_pszStringData = 0LL;
  v9[1].ptr_ = (CConnectedSearchShellService *)v13;
  LOBYTE(v9[4].ptr_) = 0;
  <spszMoveableTrackingData>->_fCopied = 1;
  v9[6].ptr_ = *(CConnectedSearchShellService **)(v10 + 8);
  v9[7].ptr_ = *(CConnectedSearchShellService **)(v10 + 16);
  v14 = *(CConnectedSearchShellService **)v10;
  *(_QWORD *)v10 = 0LL;
  *((_QWORD *)v10 + 2) = 0LL;
  *((_QWORD *)v10 + 1) = 0LL;
  v9[5].ptr_ = v14;
  LOBYTE(v9[8].ptr_) = 0;
  *((_BYTE *)v10 + 24) = 1;
  LOBYTE(v9[9].ptr_) = *<fIsColdStart>;
  BYTE1(v9[9].ptr_) = *<fExistingImageDownloads>;
  BYTE2(v9[9].ptr_) = *<fExistingTemplateDownloads>;
  BYTE3(v9[9].ptr_) = <timestamps>->ullRequestStart;
  v15 = *(_OWORD *)&a9->ullResponseReceived;
  *(_OWORD *)&v9[10].ptr_ = *(_OWORD *)&a9->ullRequestStart;
  v16 = *(_OWORD *)&a9->ullTemplateDownloadComplete;
  *(_OWORD *)&v9[12].ptr_ = v15;
  v17 = *(_OWORD *)&a9->ullLocalReadyToRender;
  *(_OWORD *)&v9[14].ptr_ = v16;
  v18 = *(_OWORD *)&a9->ullWebRenderStart;
  *(_OWORD *)&v9[16].ptr_ = v17;
  v19 = *(_OWORD *)&a9->ullContentionComplete;
  *(_OWORD *)&v9[18].ptr_ = v18;
  *(_QWORD *)&v18 = a9->ullRenderComplete;
  *(_OWORD *)&v9[20].ptr_ = v19;
  v9[22].ptr_ = (CConnectedSearchShellService *)v18;
}
