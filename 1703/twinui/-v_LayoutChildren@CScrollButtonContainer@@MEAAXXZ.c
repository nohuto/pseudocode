/*
 * XREFs of ?v_LayoutChildren@CScrollButtonContainer@@MEAAXXZ @ 0x180339550
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScrollButtonContainer::v_LayoutChildren(CScrollButtonContainer *this)
{
  IDCompThumbnail *ptr; // rcx
  int top; // edx
  int v4; // eax
  int v5; // esi
  bool v6; // zf
  Geometry::CSize buttonSize; // rbx
  IMultitaskingViewElement *v8; // rcx
  IMultitaskingViewElement *v9; // rcx
  Geometry::CRect v10; // xmm6
  int v11; // ebx
  LANGID ThreadUILanguage_0; // ax
  int v13; // esi
  IMultitaskingViewElement *v14; // rcx
  int v15; // eax
  Geometry::CRect rcButton; // [rsp+30h] [rbp-30h] BYREF

  ptr = this->_spThumbnail.ptr_;
  top = this->_rcElementPosition.top;
  rcButton.left = this->_rcElementPosition.left;
  rcButton.right = rcButton.left + 1;
  rcButton.top = top;
  rcButton.bottom = top + 1;
  ptr->SetRect(ptr, &rcButton, None, 0LL);
  v4 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  v5 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  rcButton.left = 0;
  rcButton.top = 0;
  v6 = (this->_flags & 1) == 0;
  rcButton.right = v5;
  rcButton.bottom = v4;
  if ( v6 )
  {
    v10 = rcButton;
    v11 = v5 / 2;
    rcButton.right = v5 / 2 - (this->_metrics.cxButtonSpacing >> 1);
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    v13 = IsBiDiLocale(ThreadUILanguage_0);
    if ( v13 )
      v14 = this->_spScrollForward.ptr_;
    else
      v14 = this->_spScrollBackward.ptr_;
    v14->SetPosition(v14, &rcButton);
    v15 = v11 + (this->_metrics.cxButtonSpacing >> 1);
    rcButton = v10;
    rcButton.left = v15;
    if ( v13 )
    {
      v9 = this->_spScrollBackward.ptr_;
      goto LABEL_4;
    }
  }
  else
  {
    buttonSize = this->_metrics.scrollButtonMetrics.buttonSize;
    rcButton.left = 0;
    rcButton.right = buttonSize.cx;
    rcButton.top = (v4 - buttonSize.cy) / 2;
    v8 = this->_spScrollBackward.ptr_;
    rcButton.bottom = buttonSize.cy + rcButton.top;
    v8->SetPosition(v8, &rcButton);
    rcButton.right = v5;
    rcButton.left = v5 - buttonSize.cx;
  }
  v9 = this->_spScrollForward.ptr_;
LABEL_4:
  v9->SetPosition(v9, &rcButton);
}
