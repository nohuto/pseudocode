/*
 * XREFs of ?_IsImmersiveShellIdle@CAppTransitionManager@@AEAA_NXZ @ 0x1801B2674
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B11B0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 *     ?EndAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJXZ @ 0x1801B1510 (-EndAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJXZ.c)
 *     ?PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B1B70 (-PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CAppTransitionManager::_IsImmersiveShellIdle(CAppTransitionManager *this)
{
  int v2; // eax
  int v3; // ecx
  bool v4; // bl
  int fIdle; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> idleDetector; // [rsp+38h] [rbp+10h] BYREF

  fIdle = 0;
  idleDetector.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&idleDetector);
  if ( IUnknown_QueryService(
         this->_spunkSite.ptr_,
         &IID_IImmersiveSessionIdleDetector,
         &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
         (void **)&idleDetector.ptr_) < 0 )
  {
    v3 = fIdle;
  }
  else
  {
    v2 = idleDetector.ptr_->GetIdleState(idleDetector.ptr_, &fIdle);
    v3 = fIdle;
    if ( v2 < 0 )
      v3 = 0;
    fIdle = v3;
  }
  v4 = v3 != 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&idleDetector);
  return v4;
}
