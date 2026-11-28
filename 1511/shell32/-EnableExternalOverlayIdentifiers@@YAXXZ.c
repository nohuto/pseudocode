/*
 * XREFs of ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x1800B3AF8
 * Callers:
 *     ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z @ 0x1800B1650 (-GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z.c)
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x1800B1930 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 *     ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z @ 0x1802C9D70 (-OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z.c)
 * Callees:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1800B1700 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void EnableExternalOverlayIdentifiers(void)
{
  int v0; // ebx
  __int64 (__fastcall *v1)(RTL_SRWLOCK *); // rsi

  g_fLoadExternalOverlays = 1;
  v0 = SHGlobalCounterGetValue(GLOBALCOUNTER_OVERLAYMANAGER) + 1;
  if ( v0 != g_lOverlayMgrPerProcessCount )
  {
    v1 = *(__int64 (__fastcall **)(RTL_SRWLOCK *))(*(_QWORD *)qword_18070C8E8 + 48LL);
    if ( v1 == CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers )
      CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers((RTL_SRWLOCK *)qword_18070C8E8);
    else
      v1((RTL_SRWLOCK *)qword_18070C8E8);
    g_lOverlayMgrPerProcessCount = v0;
  }
}
