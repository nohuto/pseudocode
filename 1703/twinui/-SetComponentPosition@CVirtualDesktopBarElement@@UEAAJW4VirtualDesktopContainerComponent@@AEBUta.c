/*
 * XREFs of ?SetComponentPosition@CVirtualDesktopBarElement@@UEAAJW4VirtualDesktopContainerComponent@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18032EA70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopBarElement::SetComponentPosition(
        CVirtualDesktopBarElement *this,
        VirtualDesktopContainerComponent component,
        const tagRECT *position,
        unsigned int animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(_QWORD, const tagRECT *, _QWORD, IUIAnimationStoryboardEventHandler2 *))(**(_QWORD **)&this->_metrics.newButtonMetrics.backplateHotTrackOpacity + 24LL))(
         *(_QWORD *)&this->_metrics.newButtonMetrics.backplateHotTrackOpacity,
         position,
         animation,
         pCallback);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA2u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopbarelement.cpp",
      v5);
  return v6;
}
