/*
 * XREFs of ?SetAnimationData@?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewInvocationAnimationCoordinator@@@@UEAAXPEAUISwitchThumbnailFactory@@PEAUIAnimatableMultitaskingViewFrame@@PEAUIDCompThumbnail@@@Z @ 0x180013DE0
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x18013E690 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     ?SetAnimationData@MultitaskingViewAnimationCoordinatorBase@@UEAAXPEAUISwitchThumbnailFactory@@PEAUIAnimatableMultitaskingViewFrame@@PEAUIDCompThumbnail@@@Z @ 0x180010C70 (-SetAnimationData@MultitaskingViewAnimationCoordinatorBase@@UEAAXPEAUISwitchThumbnailFactory@@PE.c)
 *     ?GetPosition@CMultitaskingViewFrame@@UEAAJPEAUtagRECT@@@Z @ 0x180015B10 (-GetPosition@CMultitaskingViewFrame@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SnapAssistViewAnimationCoordinatorBase<MultitaskingViewInvocationAnimationCoordinator>::SetAnimationData(
        MultitaskingViewAnimationCoordinatorBase *a1,
        struct ISwitchThumbnailFactory *a2,
        struct IAnimatableMultitaskingViewFrame *a3,
        struct IDCompThumbnail *a4)
{
  __int64 (__fastcall *v6)(CMultitaskingViewFrame *__hidden, struct tagRECT *); // rax
  int Position; // eax
  RECT rc; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  MultitaskingViewAnimationCoordinatorBase::SetAnimationData(a1, a2, a3, a4);
  v6 = *(__int64 (__fastcall **)(CMultitaskingViewFrame *__hidden, struct tagRECT *))(*(_QWORD *)a3 + 80LL);
  if ( v6 == CMultitaskingViewFrame::GetPosition )
    Position = CMultitaskingViewFrame::GetPosition(a3, &rc);
  else
    Position = v6(a3, &rc);
  if ( Position < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\SnapAssistViewAnimationCoordinatorBase.h",
      (const char *)(unsigned int)Position,
      rc.left);
  else
    *((_QWORD *)a1 + 23) = MonitorFromRect(&rc, 0);
}
