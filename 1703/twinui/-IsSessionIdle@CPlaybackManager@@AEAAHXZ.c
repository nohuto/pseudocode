/*
 * XREFs of ?IsSessionIdle@CPlaybackManager@@AEAAHXZ @ 0x1803BEB7C
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800804C0 (-ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWN.c)
 *     ?IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA?AW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@W4IMM_APP_CHANGED@@H@Z @ 0x180184FEC (-IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA-AW4__MIDL___MIDL_itf_playbackman.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::IsSessionIdle(CPlaybackManager *this)
{
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *p_spSessionDetector; // rbx
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  int IsSessionIdle; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+38h] [rbp+10h] BYREF

  p_spSessionDetector = &this->_spSessionDetector;
  IsSessionIdle = 1;
  if ( !this->_spSessionDetector.ptr_ )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSessionDetector);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(this, &result);
    IUnknown_QueryService(
      GITSitePtr->ptr_,
      &IID_IImmersiveSessionIdleDetector,
      &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
      (void **)&p_spSessionDetector->ptr_);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  }
  if ( p_spSessionDetector->ptr_ )
    p_spSessionDetector->ptr_->GetIdleState(p_spSessionDetector->ptr_, &IsSessionIdle);
  return (unsigned int)IsSessionIdle;
}
