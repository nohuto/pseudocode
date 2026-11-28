/*
 * XREFs of _GetIconOverlayManagerImpl @ 0x18007058C
 * Callers:
 *     RefreshOverlayImages @ 0x1800704EC (RefreshOverlayImages.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x1800BE734 (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     SHELL32_GetIconOverlayManager @ 0x1800DA380 (SHELL32_GetIconOverlayManager.c)
 *     SHGetIconOverlayIndexW @ 0x1802CA070 (SHGetIconOverlayIndexW.c)
 *     ?_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z @ 0x180330FC0 (-_GetIconOverlayInfo@CNetFolder@@AEAAJPEBUIDNETRESOURCE@@PEAHK@Z.c)
 *     ?_GetOverlayInfo@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x180428E10 (-_GetOverlayInfo@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z.c)
 * Callees:
 *     IconOverlayManagerInit @ 0x180070624 (IconOverlayManagerInit.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetIconOverlayManagerImpl(char a1, _QWORD *a2)
{
  unsigned int v4; // ebx

  *a2 = 0LL;
  v4 = -2147467259;
  if ( (unsigned int)IconOverlayManagerInit() )
  {
    if ( a1 && !g_fLoadExternalOverlays )
      (*(void (__fastcall **)(CFSIconOverlayManager *, __int64))(*(_QWORD *)qword_18070C8E8 + 40LL))(
        qword_18070C8E8,
        3LL);
    (*(void (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)qword_18070C8E8 + 8LL))(qword_18070C8E8);
    v4 = 0;
    *a2 = qword_18070C8E8;
  }
  return v4;
}
