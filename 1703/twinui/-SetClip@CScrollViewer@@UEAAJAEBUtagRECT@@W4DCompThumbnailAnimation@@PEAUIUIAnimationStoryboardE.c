/*
 * XREFs of ?SetClip@CScrollViewer@@UEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180339A00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CScrollViewer::SetClip(
        CScrollViewer *this,
        const tagRECT *rcClip,
        __int64 animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  return ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IMultitaskingViewElement> *, const tagRECT *, __int64, IUIAnimationStoryboardEventHandler2 *))this->_rgChildElements._parrayT->ptr_[5].__vftable)(
           this->_rgChildElements._parrayT,
           rcClip,
           animation,
           pCallback);
}
