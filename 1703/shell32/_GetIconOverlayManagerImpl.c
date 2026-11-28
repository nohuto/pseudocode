/*
 * XREFs of _GetIconOverlayManagerImpl @ 0x18009A158
 * Callers:
 *     RefreshOverlayImages @ 0x18009A0D0 (RefreshOverlayImages.c)
 *     SHELL32_GetIconOverlayManager @ 0x1800C18A0 (SHELL32_GetIconOverlayManager.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x1800FA61C (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     SHGetIconOverlayIndexW @ 0x180269A70 (SHGetIconOverlayIndexW.c)
 *     ?_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z @ 0x180344C08 (-_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z.c)
 * Callees:
 *     IconOverlayManagerInit @ 0x18009A1DC (IconOverlayManagerInit.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetIconOverlayManagerImpl(char a1, _QWORD *a2)
{
  unsigned int v4; // ebx

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (unsigned int)IconOverlayManagerInit() )
  {
    if ( a1 && !g_fLoadExternalOverlays )
      (*(void (__fastcall **)(CFSIconOverlayManager *, __int64))(*(_QWORD *)qword_1805EEC88 + 40LL))(
        qword_1805EEC88,
        3LL);
    (*(void (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)qword_1805EEC88 + 8LL))(qword_1805EEC88);
    v4 = 0;
    *a2 = qword_1805EEC88;
  }
  return v4;
}
