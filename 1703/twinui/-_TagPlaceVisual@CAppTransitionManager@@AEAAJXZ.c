/*
 * XREFs of ?_TagPlaceVisual@CAppTransitionManager@@AEAAJXZ @ 0x1801B306C
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B11B0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x1801B19DC (-MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 */

__int64 __fastcall CAppTransitionManager::_TagPlaceVisual(CAppTransitionManager *this)
{
  ITemporaryAppVisualArray *ptr; // rcx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v6; // esi
  ITemporaryAppVisualArray *v7; // rbx
  int v8; // edi
  int v9; // eax
  HWND v10; // rbx
  int v11; // eax
  HRESULT v12; // eax
  unsigned int v13; // edx
  HWND__ *v14; // rbx
  Microsoft::WRL::ComPtr<ITemporaryAppVisual> spTempVisual; // [rsp+40h] [rbp-29h] BYREF
  unsigned int cVisuals; // [rsp+48h] [rbp-21h] BYREF
  tagRECT rcSource; // [rsp+50h] [rbp-19h] BYREF
  tagRECT rcDestLayout; // [rsp+60h] [rbp-9h] BYREF
  struct tagRECT rcDst; // [rsp+70h] [rbp+7h] BYREF
  tagRECT rcDestWindow; // [rsp+80h] [rbp+17h] BYREF
  tagRECT rcDest; // [rsp+90h] [rbp+27h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  ptr = this->_spTempAppVisuals.ptr_;
  if ( !ptr )
    return 0LL;
  v3 = ptr->GetCount(ptr, &cVisuals);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x220u,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      v3);
    return v4;
  }
  v6 = 0;
  if ( !cVisuals )
    return 0LL;
  while ( 1 )
  {
    spTempVisual.ptr_ = 0LL;
    v7 = this->_spTempAppVisuals.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempVisual);
    if ( v7->GetAt(v7, v6, &GUID_114ed843_c914_443d_9588_6ffb643e73d0, (void **)&spTempVisual.ptr_) < 0 )
      goto LABEL_16;
    v8 = 218365952;
    if ( this->_dwPendingStoryboardID != 68 )
      v8 = 218103808;
    v9 = ((__int64 (*)(void))spTempVisual.ptr_->GetVisualType)() - 7;
    if ( !v9 )
      break;
    if ( v9 == 1 )
    {
      v10 = spTempVisual.ptr_->GetTargetHWND(spTempVisual.ptr_);
      GetWindowRect(v10, &rcSource);
      OffsetRect(&rcSource, -rcSource.left, -rcSource.top);
      spTempVisual.ptr_->GetVisualRect(spTempVisual.ptr_, ALRT_WINDOW, &rcDestWindow);
      spTempVisual.ptr_->GetVisualRect(spTempVisual.ptr_, ALRT_LAYOUT, &rcDestLayout);
      if ( !EqualRect(&rcDestWindow, &rcDestLayout) )
      {
        MatchRectAspectRatio(&rcSource, &rcDestLayout);
        v11 = MulDiv(
                rcDestLayout.left - rcDestWindow.left,
                rcSource.right - rcSource.left,
                rcDestLayout.right - rcDestLayout.left);
        OffsetRect(&rcSource, v11, 0);
      }
      v12 = DwmpTransitionWindowWithRects(v10, v8 | 1u, &rcSource, &rcDestLayout, 0LL, 0LL, &this->_animationPassState);
      v4 = v12;
      if ( v12 < 0 )
      {
        v13 = 591;
        goto LABEL_19;
      }
    }
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempVisual);
    if ( ++v6 >= cVisuals )
      return 0LL;
  }
  v14 = spTempVisual.ptr_->GetVisualHWND(spTempVisual.ptr_);
  spTempVisual.ptr_->GetVisualRect(spTempVisual.ptr_, ALRT_WINDOW, &rcDest);
  CopyRect(&rcDst, &rcDest);
  OffsetRect(&rcDst, -rcDst.left, -rcDst.top);
  v12 = DwmpTransitionWindowWithRects(v14, v8 | 0x1Eu, &rcDst, &rcDest, 0LL, 0LL, 0LL);
  v4 = v12;
  if ( v12 >= 0 )
    goto LABEL_16;
  v13 = 610;
LABEL_19:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v13,
    "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempVisual);
  return v4;
}
