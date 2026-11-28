/*
 * XREFs of _GetIconOverlayManagerImpl @ 0x180029A8C
 * Callers:
 *     RefreshOverlayImages @ 0x1800299FC (RefreshOverlayImages.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x180042DDC (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     SHELL32_GetIconOverlayManager @ 0x18008D540 (SHELL32_GetIconOverlayManager.c)
 *     ?_GetOverlayInfo@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x1801735C0 (-_GetOverlayInfo@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z.c)
 *     SHGetIconOverlayIndexW @ 0x180315660 (SHGetIconOverlayIndexW.c)
 *     ?_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z @ 0x1803D4FA8 (-_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z.c)
 * Callees:
 *     IconOverlayManagerInit @ 0x180029B14 (IconOverlayManagerInit.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetIconOverlayManagerImpl(char a1, _QWORD *a2)
{
  unsigned int v4; // ebx

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (unsigned int)IconOverlayManagerInit() )
  {
    if ( a1 && !g_fLoadExternalOverlays )
      (*(void (__fastcall **)(CFSIconOverlayManager *, __int64))(*(_QWORD *)qword_1806BD968 + 40LL))(
        qword_1806BD968,
        3LL);
    (*(void (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)qword_1806BD968 + 8LL))(qword_1806BD968);
    v4 = 0;
    *a2 = qword_1806BD968;
  }
  return v4;
}
