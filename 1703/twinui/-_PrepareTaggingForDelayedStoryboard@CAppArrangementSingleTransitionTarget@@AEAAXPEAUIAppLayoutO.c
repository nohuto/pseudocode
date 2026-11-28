/*
 * XREFs of ?_PrepareTaggingForDelayedStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x1801B4A54
 * Callers:
 *     ?PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B3FE0 (-PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationIte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052EF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z @ 0x1801B48B4 (-_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z.c)
 *     ?_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ @ 0x1801B4A34 (-_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ.c)
 *     s_GetAlignedRectsForApp @ 0x1801B526C (s_GetAlignedRectsForApp.c)
 */

void __fastcall CAppArrangementSingleTransitionTarget::_PrepareTaggingForDelayedStoryboard(
        CAppArrangementSingleTransitionTarget *this,
        IAppLayoutOperationItem *pOpItem,
        ITemporaryAppVisual *a3)
{
  bool v5; // dl
  Geometry::CRect *p_rcLayoutNew; // rsi
  unsigned int v7; // ebp
  Geometry::CRect rcLayoutNew; // xmm0
  int left; // eax
  int v10; // ecx
  int v11; // eax
  Geometry::CRect v12; // xmm0
  AppArrangementSpecialTransitionType aastType; // eax
  int v14; // eax
  unsigned __int64 v15; // rcx
  int v16; // eax
  bool v17; // al
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+60h] [rbp+18h] BYREF

  spAppView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
  if ( pOpItem->GetView(pOpItem, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&spAppView) >= 0 )
  {
    v5 = (!pOpItem->GetPresentedOld(pOpItem) || CAppArrangementSingleTransitionTarget::_IsDragVisual(this))
      && pOpItem->GetPresentedNew(pOpItem);
    p_rcLayoutNew = &this->_rcLayoutNew;
    v7 = 159744000;
    rcLayoutNew = this->_rcLayoutNew;
    this->_transitionInfo.rcEndSource = rcLayoutNew;
    left = this->_transitionInfo.rcEndSource.left;
    v10 = -this->_transitionInfo.rcEndSource.top;
    this->_transitionInfo.rcEndDest = rcLayoutNew;
    this->_transitionInfo.rcEndSource.bottom += v10;
    v11 = -left;
    this->_transitionInfo.rcEndSource.left += v11;
    this->_transitionInfo.rcEndSource.right += v11;
    this->_transitionInfo.rcEndSource.top += v10;
    if ( v5 )
    {
      v12 = *p_rcLayoutNew;
      aastType = this->_state.aastType;
      this->_transitionInfo.rcBeginSource = *p_rcLayoutNew;
      this->_transitionInfo.rcBeginDest = v12;
      if ( (aastType & 0x1A) != 0 )
      {
        this->_transitionInfo.target = DWMTARGET_APPSHOW;
      }
      else if ( (aastType & 1) != 0 )
      {
        this->_transitionInfo.target = DWMTARGET_MAXIMIZE;
      }
      else
      {
        this->_transitionInfo.target = (aastType & 0x20) != 0 ? DWMTARGET_APPBACK_INCOMING : DWMTARGET_APPINCOMING;
      }
    }
    else if ( pOpItem->GetPresentedOld(pOpItem) && pOpItem->GetPresentedNew(pOpItem) )
    {
      s_GetAlignedRectsForApp(
        &this->_rcLayoutOld,
        &this->_rcLayoutNew,
        &this->_transitionInfo.rcBeginSource,
        &this->_transitionInfo.rcBeginDest,
        0LL,
        0LL);
      if ( Geometry::operator==(&this->_rcLayoutOld, &this->_rcLayoutNew) || this->v_ShouldUseGhostWindow(this, pOpItem) )
      {
        v17 = Geometry::operator==(&this->_rcLayoutOld, &this->_rcLayoutNew);
        this->_transitionInfo.target = DWMTARGET_STATIC;
        v15 = v17 ? 0x200000 : 0;
        v7 = v15 + 159744000;
      }
      else
      {
        v7 = 696614912;
        this->_transitionInfo.target = DWMTARGET_RESIZE;
      }
      goto LABEL_11;
    }
    v14 = this->_transitionInfo.rcBeginSource.left;
    v15 = (unsigned int)-this->_transitionInfo.rcBeginSource.top;
    this->_transitionInfo.rcBeginSource.bottom -= this->_transitionInfo.rcBeginSource.top;
    v16 = -v14;
    this->_transitionInfo.rcBeginSource.left += v16;
    this->_transitionInfo.rcBeginSource.right += v16;
    this->_transitionInfo.rcBeginSource.top += v15;
LABEL_11:
    this->_transitionInfo.dwTargetMask = CAppTransitionTargetBase::_GetDwmTargetFlag(
                                           (CAppTransitionTargetBase *)v15,
                                           this->_transitionInfo.hwndApp,
                                           0,
                                           v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
}
