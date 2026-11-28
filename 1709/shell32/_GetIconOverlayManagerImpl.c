/*
 * XREFs of _GetIconOverlayManagerImpl @ 0x180093D78
 * Callers:
 *     SHELL32_GetIconOverlayManager @ 0x18008B4C0 (SHELL32_GetIconOverlayManager.c)
 *     RefreshOverlayImages @ 0x180093CF4 (RefreshOverlayImages.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x1800E9C5C (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     SHGetIconOverlayIndexW @ 0x180266620 (SHGetIconOverlayIndexW.c)
 *     ?_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z @ 0x180342AFC (-_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z.c)
 * Callees:
 *     IconOverlayManagerInit @ 0x180093DFC (IconOverlayManagerInit.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetIconOverlayManagerImpl(char a1, _QWORD *a2)
{
  unsigned int v4; // ebx

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (unsigned int)IconOverlayManagerInit() )
  {
    if ( a1 && !g_fLoadExternalOverlays )
      (*(void (__fastcall **)(CFSIconOverlayManager *, __int64))(*(_QWORD *)qword_1805F1ED0 + 40LL))(
        qword_1805F1ED0,
        3LL);
    (*(void (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)qword_1805F1ED0 + 8LL))(qword_1805F1ED0);
    v4 = 0;
    *a2 = qword_1805F1ED0;
  }
  return v4;
}
