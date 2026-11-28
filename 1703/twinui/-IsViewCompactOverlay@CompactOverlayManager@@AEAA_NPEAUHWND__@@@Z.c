/*
 * XREFs of ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUHWND__@@@Z @ 0x180200B18
 * Callers:
 *     ?OnShellHookMessage@CompactOverlayManager@@UEAAJ_K_J@Z @ 0x180201030 (-OnShellHookMessage@CompactOverlayManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18006DDC8 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CompactOverlayManager::IsViewCompactOverlay(CompactOverlayManager *this, HWND__ *window)
{
  char v4; // bl
  int isCompactOverlay; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( (int)CompactOverlayManager::EnsurePositioner(this) >= 0
    && this->m_compactOverlayPositioner.ptr_->IsWindowCompactOverlayMode(
         this->m_compactOverlayPositioner.ptr_,
         window,
         &isCompactOverlay) >= 0 )
  {
    return isCompactOverlay != 0;
  }
  return v4;
}
