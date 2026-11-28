/*
 * XREFs of ?CanEnterCompactOverlayMode@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z @ 0x180200520
 * Callers:
 *     ?TryEnterCompactOverlayForView@CompactOverlayManager@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180201980 (-TryEnterCompactOverlayForView@CompactOverlayManager@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?TryEnterCompactOverlayForViewWithSizePreference@CompactOverlayManager@@UEAAJPEAUIApplicationView@@UtagSIZE@@PEAH@Z @ 0x180201B20 (-TryEnterCompactOverlayForViewWithSizePreference@CompactOverlayManager@@UEAAJPEAUIApplicationVie.c)
 * Callees:
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18006DDC8 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CompactOverlayManager::CanEnterCompactOverlayMode(CompactOverlayManager *this, IApplicationView *view)
{
  char v4; // bl
  int available; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( (int)CompactOverlayManager::EnsurePositioner(this) >= 0
    && this->m_compactOverlayPositioner.ptr_->IsCompactOverlayModeAvailable(
         this->m_compactOverlayPositioner.ptr_,
         view,
         &available) >= 0 )
  {
    return available != 0;
  }
  return v4;
}
