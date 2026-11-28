/*
 * XREFs of ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x1800BBEBC
 * Callers:
 *     ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z @ 0x18004FAE0 (-GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z.c)
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x18004FD20 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 *     ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z @ 0x180269810 (-OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z.c)
 * Callees:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x18004FB70 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void EnableExternalOverlayIdentifiers(void)
{
  int v0; // ebx
  void (*v1)(void); // rax

  g_fLoadExternalOverlays = 1;
  v0 = SHGlobalCounterGetValue(GLOBALCOUNTER_OVERLAYMANAGER) + 1;
  if ( v0 != g_lOverlayMgrPerProcessCount )
  {
    v1 = *(void (**)(void))(*(_QWORD *)qword_1805EEC88 + 48LL);
    if ( (char *)v1 == (char *)CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers )
      CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers(qword_1805EEC88);
    else
      v1();
    g_lOverlayMgrPerProcessCount = v0;
  }
}
