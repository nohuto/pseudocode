/*
 * XREFs of ?SetViewportPosition@CScrollViewer@@UEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180339AA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScrollViewer::SetViewportPosition(
        CScrollViewer *this,
        const tagRECT *rcPosition,
        __int64 animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  return (*(__int64 (__fastcall **)(unsigned __int64, const tagRECT *, __int64, IUIAnimationStoryboardEventHandler2 *))(*(_QWORD *)this->_rgChildElements._celem + 24LL))(
           this->_rgChildElements._celem,
           rcPosition,
           animation,
           pCallback);
}
