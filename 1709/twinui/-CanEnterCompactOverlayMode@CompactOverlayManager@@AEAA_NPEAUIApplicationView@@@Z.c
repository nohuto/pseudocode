/*
 * XREFs of ?CanEnterCompactOverlayMode@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801E1D00
 * Callers:
 *     ?TryEnterCompactOverlayForView@CompactOverlayManager@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x1801E31A0 (-TryEnterCompactOverlayForView@CompactOverlayManager@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?TryEnterCompactOverlayForViewWithSizePreference@CompactOverlayManager@@UEAAJPEAUIApplicationView@@UtagSIZE@@PEAH@Z @ 0x1801E3340 (-TryEnterCompactOverlayForViewWithSizePreference@CompactOverlayManager@@UEAAJPEAUIApplicationVie.c)
 * Callees:
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18004D660 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CompactOverlayManager::CanEnterCompactOverlayMode(CompactOverlayManager *this, IApplicationView *view)
{
  char v4; // bl
  int available; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  if ( (int)CompactOverlayManager::EnsurePositioner(this) >= 0
    && this->m_compactOverlayPositioner.ptr_->IsCompactOverlayModeAvailable(
         this->m_compactOverlayPositioner.ptr_,
         view,
         0,
         &available) >= 0 )
  {
    return available != 0;
  }
  return v4;
}
