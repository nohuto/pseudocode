/*
 * XREFs of ?_FindPlaceModeVisual@CAppTransitionManager@@AEBAJPEAPEAUITemporaryAppVisual@@@Z @ 0x1801B23D8
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B11B0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CAppTransitionManager::_FindPlaceModeVisual(
        CAppTransitionManager *this,
        ITemporaryAppVisual **ppPlaceVisual)
{
  ITemporaryAppVisualArray *ptr; // rcx
  int v4; // edi
  unsigned int i; // esi
  ITemporaryAppVisualArray *v6; // rbx
  Microsoft::WRL::ComPtr<ITemporaryAppVisual> spTempVisual; // [rsp+50h] [rbp+8h] BYREF
  ITemporaryAppVisual **cVisuals; // [rsp+58h] [rbp+10h] OVERLAPPED BYREF

  cVisuals = ppPlaceVisual;
  ptr = this->_spTempAppVisuals.ptr_;
  v4 = -2147467259;
  if ( ptr )
  {
    if ( ptr->GetCount(ptr, (unsigned int *)&cVisuals) >= 0 )
    {
      for ( i = 0; i < (unsigned int)cVisuals; ++i )
      {
        if ( v4 >= 0 )
          break;
        v6 = this->_spTempAppVisuals.ptr_;
        spTempVisual.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempVisual);
        if ( v6->GetAt(v6, i, &GUID_114ed843_c914_443d_9588_6ffb643e73d0, (void **)&spTempVisual.ptr_) >= 0
          && spTempVisual.ptr_->GetVisualType(spTempVisual.ptr_) == TAVT_PLACE )
        {
          v4 = 0;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempVisual);
      }
    }
  }
  return (unsigned int)v4;
}
