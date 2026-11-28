/*
 * XREFs of ?_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x1801B4C44
 * Callers:
 *     ?PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B3FE0 (-PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationIte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052EF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x1801B19DC (-MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 *     ?_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z @ 0x1801B48B4 (-_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z.c)
 *     ?_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ @ 0x1801B4A34 (-_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ.c)
 *     s_ComputeDragVisualDestinationRect @ 0x1801B51F8 (s_ComputeDragVisualDestinationRect.c)
 *     s_GetAlignedRectsForApp @ 0x1801B526C (s_GetAlignedRectsForApp.c)
 */

void __fastcall CAppArrangementSingleTransitionTarget::_PrepareTaggingForImmediateStoryboard(
        CAppArrangementSingleTransitionTarget *this,
        IAppLayoutOperationItem *pOpItem,
        ITemporaryAppVisual *pTempAppVisual)
{
  APP_LAYOUT_ANIMATION_TYPE v6; // eax
  bool v7; // zf
  Geometry::CRect rcLayoutOld; // xmm0
  Geometry::CRect *p_rcBeginSource; // r15
  APP_LAYOUT_ANIMATION_TYPE v10; // r13d
  int v11; // esi
  Geometry::CRect *p_rcBeginDest; // r14
  int left; // eax
  int v14; // ecx
  int v15; // eax
  CAppTransitionTargetBase *v16; // rcx
  Geometry::CRect rcLayoutNew; // xmm1
  Geometry::CRect *p_rcEndDest; // rdx
  const Geometry::CRect *v19; // rdx
  Geometry::CRect rcEndDest; // xmm0
  Geometry::CRect rcEndSource; // xmm1
  DWMTRANSITION_TARGET v22; // eax
  char v23; // dl
  Geometry::CRect *v24; // r12
  LANGID ThreadUILanguage_0; // ax
  bool v26; // al
  int right; // eax
  DWMTRANSITION_TARGET v28; // eax
  Geometry::CRect v29; // xmm0
  Geometry::CRect v30; // xmm1
  HWND__ *hwndOriginal; // rax
  char v32; // bl
  Geometry::CRect *p_rcLayoutNew; // r15
  HMONITOR v34; // r12
  HMONITOR v35; // rax
  tagRECT v36; // xmm0
  int v37; // r9d
  bool fFakeLeftDivider; // [rsp+30h] [rbp-40h] BYREF
  bool fFakeRightDivider; // [rsp+31h] [rbp-3Fh] BYREF
  char v40; // [rsp+32h] [rbp-3Eh]
  tagRECT rcMinimizeRect; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+50h] [rbp-20h] BYREF
  Geometry::CRect rcIntersect; // [rsp+58h] [rbp-18h] BYREF

  spAppView.ptr_ = 0LL;
  *(_QWORD *)&rcMinimizeRect.left = pTempAppVisual;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
  if ( pOpItem->GetView(pOpItem, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&spAppView) >= 0 )
  {
    v6 = pOpItem->GetAnimationType(pOpItem);
    v7 = pTempAppVisual == 0LL;
    rcLayoutOld = this->_rcLayoutOld;
    p_rcBeginSource = &this->_transitionInfo.rcBeginSource;
    v10 = v6;
    v11 = 696614912;
    p_rcBeginDest = &this->_transitionInfo.rcBeginDest;
    this->_transitionInfo.rcBeginSource = rcLayoutOld;
    if ( !v7 )
      rcLayoutOld = this->_rcTempAppVisualLayout;
    left = p_rcBeginSource->left;
    v14 = -this->_transitionInfo.rcBeginSource.top;
    *p_rcBeginDest = rcLayoutOld;
    this->_transitionInfo.rcBeginSource.bottom += v14;
    v15 = -left;
    this->_transitionInfo.rcBeginSource.top += v14;
    p_rcBeginSource->left += v15;
    this->_transitionInfo.rcBeginSource.right += v15;
    MatchRectAspectRatio(&this->_transitionInfo.rcBeginSource, &this->_transitionInfo.rcBeginDest);
    if ( v10 == ALAT_EVICT_DESKTOP_STYLE_CLOSE )
    {
      this->_transitionInfo.target = DWMTARGET_DESKTOPAPPCLOSE;
      v11 = 697663488;
      goto LABEL_72;
    }
    if ( v10 == ALAT_EVICT_DESKTOP_STYLE_MINIMIZE )
    {
      v32 = 1;
    }
    else
    {
      if ( v10 != ALAT_INCOMING_DESKTOP_STYLE_RESTORE )
      {
        if ( v10 == ALAT_EVICT_CLOSE )
        {
          v28 = DWMTARGET_APPCLOSED;
        }
        else
        {
          if ( v10 != ALAT_EVICT_BACK )
          {
            if ( this->_appVisualType == TAVT_UNDERPAN )
            {
              rcLayoutNew = this->_rcLayoutNew;
              p_rcEndDest = &this->_transitionInfo.rcEndDest;
              this->_transitionInfo.target = DWMTARGET_REPOSITION;
              this->_transitionInfo.rcEndDest = rcLayoutNew;
LABEL_15:
              this->_transitionInfo.rcEndSource = *p_rcBeginSource;
              MatchRectAspectRatio(&this->_transitionInfo.rcEndSource, p_rcEndDest);
              goto LABEL_72;
            }
            if ( CAppArrangementSingleTransitionTarget::_IsDragVisual(this) && pOpItem->GetPresentedNew(pOpItem) )
            {
              this->_transitionInfo.target = DWMTARGET_THUMBNAIL;
              s_ComputeDragVisualDestinationRect(
                &this->_rcLayoutNew,
                &this->_transitionInfo.rcBeginDest,
                &this->_transitionInfo.rcEndDest);
              p_rcEndDest = &this->_transitionInfo.rcEndDest;
              goto LABEL_15;
            }
            if ( pOpItem->GetPresentedOld(pOpItem) && pOpItem->GetPresentedNew(pOpItem) )
            {
              if ( Geometry::operator==(&this->_rcLayoutOld, &this->_rcLayoutNew)
                || (v40 = 0, *(_QWORD *)&rcMinimizeRect.left) )
              {
                v40 = 1;
              }
              fFakeLeftDivider = 1;
              fFakeRightDivider = 1;
              s_GetAlignedRectsForApp(
                &this->_rcLayoutOld,
                v19,
                &this->_transitionInfo.rcEndSource,
                &this->_transitionInfo.rcEndDest,
                &fFakeLeftDivider,
                &fFakeRightDivider);
              if ( !fFakeLeftDivider )
                v11 = 696549376;
              if ( !fFakeRightDivider )
                v11 &= ~0x8000u;
              if ( v40 )
              {
                rcEndDest = this->_transitionInfo.rcEndDest;
                rcEndSource = this->_transitionInfo.rcEndSource;
                this->_transitionInfo.target = DWMTARGET_STATIC;
                *p_rcBeginDest = rcEndDest;
                *p_rcBeginSource = rcEndSource;
                if ( Geometry::operator==(&this->_rcLayoutOld, &this->_rcLayoutNew) )
                  v11 = v11 & 0xDFDFFFFF | 0x200000;
              }
              else
              {
                this->_transitionInfo.target = DWMTARGET_RESIZE;
              }
              goto LABEL_72;
            }
            if ( !pOpItem->GetPresentedOld(pOpItem) || pOpItem->GetPresentedNew(pOpItem) )
            {
LABEL_72:
              this->_transitionInfo.dwTargetMask = CAppTransitionTargetBase::_GetDwmTargetFlag(
                                                     v16,
                                                     this->_transitionInfo.hwndApp,
                                                     0,
                                                     v11);
              goto LABEL_73;
            }
            *(_QWORD *)&rcIntersect.left = 0LL;
            *(_QWORD *)&rcIntersect.right = 0LL;
            if ( this->_appVisualType == TAVT_DROPFEEDBACK
              && !IntersectRect(&rcIntersect, &this->_transitionInfo.rcBeginDest, &this->_state.rcWorkArea) )
            {
              this->_transitionInfo.target = DWMTARGET_EXCLUDE;
              v11 = 671449088;
              SetRectEmpty(&this->_transitionInfo.rcBeginSource);
              SetRectEmpty(&this->_transitionInfo.rcBeginDest);
              SetRectEmpty(&this->_transitionInfo.rcEndSource);
              SetRectEmpty(&this->_transitionInfo.rcEndDest);
              goto LABEL_72;
            }
            if ( (unsigned int)(v10 - 3) <= 1 || (this->_state.aastType & 0x18) != 0 )
            {
              v23 = 1;
              if ( (this->_state.aastType & 1) != 0 )
              {
                this->_transitionInfo.target = DWMTARGET_APPOUTGOINGMAXIMIZE;
                goto LABEL_43;
              }
              v22 = (2 * (this->_state.aastType & 4)) | 0x17;
            }
            else
            {
              v22 = DWMTARGET_APPOUTGOING;
              v23 = 0;
              if ( this->_state.atType == DesktopStyleAppArrangement )
                v22 = DWMTARGET_STATIC;
            }
            this->_transitionInfo.target = v22;
LABEL_43:
            v24 = &this->_transitionInfo.rcEndDest;
            this->_transitionInfo.rcEndDest = *p_rcBeginDest;
            if ( !v23 )
              goto LABEL_52;
            ThreadUILanguage_0 = GetThreadUILanguage_0();
            v26 = (unsigned int)IsBiDiLocale(ThreadUILanguage_0) != 0;
            if ( v10 != ALAT_EVICT_LEFT )
            {
              if ( v10 == ALAT_EVICT_RIGHT )
                goto LABEL_50;
              v11 = 696516608;
            }
            if ( (unsigned int)(v10 - 3) <= 1 || !v26 )
            {
              right = p_rcBeginDest->left + this->_state.rcWorkArea.left - this->_transitionInfo.rcBeginDest.right;
LABEL_51:
              v24->left = right;
              this->_transitionInfo.rcEndDest.right = v24->left
                                                    + this->_transitionInfo.rcBeginDest.right
                                                    - this->_transitionInfo.rcBeginDest.left;
LABEL_52:
              this->_transitionInfo.rcEndSource = *p_rcBeginSource;
              MatchRectAspectRatio(&this->_transitionInfo.rcEndSource, &this->_transitionInfo.rcEndDest);
              if ( this->_appVisualType )
                v11 &= ~0x20000000u;
              goto LABEL_72;
            }
LABEL_50:
            right = this->_state.rcWorkArea.right;
            goto LABEL_51;
          }
          v28 = DWMTARGET_APPBACK_OUTGOING;
        }
        v29 = *p_rcBeginSource;
        this->_transitionInfo.target = v28;
        v30 = *p_rcBeginDest;
        hwndOriginal = this->_hwndOriginal;
        this->_transitionInfo.rcEndSource = v29;
        this->_transitionInfo.rcEndDest = v30;
        if ( hwndOriginal )
        {
          this->_transitionInfo.hwndExclude = hwndOriginal;
          this->_transitionInfo.dwExcludeTargetMask = 0x4000;
        }
        goto LABEL_72;
      }
      v32 = 0;
    }
    this->_transitionInfo.target = 73 - (v32 != 0);
    v11 = v32 != 0 ? 697663488 : 696614912;
    if ( !(unsigned int)GetWindowMinimizeRect(this->_transitionInfo.hwndApp, &rcIntersect) || IsRectEmpty(&rcIntersect) )
    {
      if ( v10 == ALAT_EVICT_DESKTOP_STYLE_MINIMIZE )
        this->_transitionInfo.target = DWMTARGET_DESKTOPAPPCLOSE;
      else
        this->_transitionInfo.target = DWMTARGET_NULL;
    }
    else
    {
      this->_transitionInfo.rcEndSource = *p_rcBeginSource;
      p_rcLayoutNew = &this->_rcLayoutNew;
      v34 = MonitorFromRect(&rcIntersect, 0);
      v35 = MonitorFromRect(&this->_rcLayoutNew, 0);
      if ( v32 || v35 && v35 == v34 )
      {
        v37 = (int)(float)((float)(rcIntersect.right - rcIntersect.left) * 0.60000002);
        rcMinimizeRect.top = rcIntersect.top
                           - v37 * (rcIntersect.bottom - rcIntersect.top) / (rcIntersect.right - rcIntersect.left);
        rcMinimizeRect.left = (int)(float)((float)((float)v37 * 0.30000001) + (float)rcIntersect.left);
        rcMinimizeRect.right = rcMinimizeRect.left + v37;
        rcMinimizeRect.bottom = rcIntersect.top;
        MatchRectAspectRatio(
          &rcMinimizeRect,
          (const tagRECT *)((char *)&this->_rcLayoutNew + (-(__int64)(v32 != 0) & 0xFFFFFFFFFFFFFFF0uLL)));
        v36 = rcMinimizeRect;
        if ( !v32 )
        {
          *(tagRECT *)p_rcBeginDest = rcMinimizeRect;
          v36 = p_rcLayoutNew->tagRECT;
        }
      }
      else
      {
        v36 = p_rcLayoutNew->tagRECT;
        this->_transitionInfo.target = DWMTARGET_DESKTOPAPPOPEN;
        *(tagRECT *)p_rcBeginDest = v36;
      }
      this->_transitionInfo.rcEndDest = (Geometry::CRect)v36;
    }
    goto LABEL_72;
  }
LABEL_73:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
}
