/*
 * XREFs of ?SetAnimationData@?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@UEAAXPEAUISwitchThumbnailFactory@@PEAUIAnimatableMultitaskingViewFrame@@PEAUIDCompThumbnail@@@Z @ 0x180326470
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SetAnimationData@MultitaskingViewAnimationCoordinatorBase@@UEAAXPEAUISwitchThumbnailFactory@@PEAUIAnimatableMultitaskingViewFrame@@PEAUIDCompThumbnail@@@Z @ 0x1803345C0 (-SetAnimationData@MultitaskingViewAnimationCoordinatorBase@@UEAAXPEAUISwitchThumbnailFactory@@PE.c)
 */

void __fastcall SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>::SetAnimationData(
        SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator> *this,
        ISwitchThumbnailFactory *factory,
        IAnimatableMultitaskingViewFrame *frame,
        IDCompThumbnail *animationParent)
{
  HRESULT v6; // eax
  tagRECT framePosition; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  MultitaskingViewAnimationCoordinatorBase::SetAnimationData(this, factory, frame, animationParent);
  v6 = frame->GetPosition(frame, &framePosition);
  if ( v6 >= 0 )
    this->m_frameMonitor = MonitorFromRect(&framePosition, 0);
  else
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xDu,
      "shell\\twinui\\multitaskingview\\lib\\SnapAssistViewAnimationCoordinatorBase.h",
      v6);
}
