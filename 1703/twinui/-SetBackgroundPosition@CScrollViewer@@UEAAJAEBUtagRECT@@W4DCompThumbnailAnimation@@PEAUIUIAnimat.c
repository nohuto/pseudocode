/*
 * XREFs of ?SetBackgroundPosition@CScrollViewer@@UEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803399E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScrollViewer::SetBackgroundPosition(
        CScrollViewer *this,
        const tagRECT *rcPosition,
        __int64 animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  return (*(__int64 (__fastcall **)(unsigned __int64, const tagRECT *, __int64, IUIAnimationStoryboardEventHandler2 *))(*(_QWORD *)this->_rgChildElements._celemCapacity + 24LL))(
           this->_rgChildElements._celemCapacity,
           rcPosition,
           animation,
           pCallback);
}
