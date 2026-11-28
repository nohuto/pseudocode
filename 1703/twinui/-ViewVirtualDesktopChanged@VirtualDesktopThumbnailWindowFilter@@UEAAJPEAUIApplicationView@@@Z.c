/*
 * XREFs of ?ViewVirtualDesktopChanged@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIApplicationView@@@Z @ 0x180316DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MaybeDoUpdates@VirtualDesktopThumbnailWindowFilter@@AEAAXXZ @ 0x180316E64 (-_MaybeDoUpdates@VirtualDesktopThumbnailWindowFilter@@AEAAXXZ.c)
 */

__int64 __fastcall VirtualDesktopThumbnailWindowFilter::ViewVirtualDesktopChanged(
        VirtualDesktopThumbnailWindowFilter *this,
        IApplicationView *__formal)
{
  BYTE4(this->m_tabletModeController.ptr_) = 1;
  VirtualDesktopThumbnailWindowFilter::_MaybeDoUpdates((VirtualDesktopThumbnailWindowFilter *)((char *)this - 8));
  return 0LL;
}
