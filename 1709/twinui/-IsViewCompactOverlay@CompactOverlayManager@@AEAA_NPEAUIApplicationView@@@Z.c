/*
 * XREFs of ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z @ 0x18004D68C
 * Callers:
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18004D700 (-OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ?IsCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x18004CC40 (-IsCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18004D660 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CompactOverlayManager::IsViewCompactOverlay(CompactOverlayManager *this, IApplicationView *view)
{
  char v4; // bl
  ICompactOverlayPositioner *ptr; // rcx
  __int64 (__fastcall *IsCompactOverlayMode)(CompactOverlayPositioner *, IApplicationView *, int *); // rax
  int v7; // eax
  int isCompactOverlay; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( (int)CompactOverlayManager::EnsurePositioner(this) >= 0 )
  {
    ptr = this->m_compactOverlayPositioner.ptr_;
    IsCompactOverlayMode = (__int64 (__fastcall *)(CompactOverlayPositioner *, IApplicationView *, int *))ptr->IsCompactOverlayMode;
    if ( IsCompactOverlayMode == CompactOverlayPositioner::IsCompactOverlayMode )
      v7 = CompactOverlayPositioner::IsCompactOverlayMode((CompactOverlayPositioner *)ptr, view, &isCompactOverlay);
    else
      v7 = IsCompactOverlayMode((CompactOverlayPositioner *)ptr, view, &isCompactOverlay);
    if ( v7 >= 0 && isCompactOverlay )
      return 1;
  }
  return v4;
}
