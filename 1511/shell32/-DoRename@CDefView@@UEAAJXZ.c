/*
 * XREFs of ?DoRename@CDefView@@UEAAJXZ @ 0x18021A190
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180162270 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1802B911C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IUnknown_GetSelection @ 0x1804FB2FC (IUnknown_GetSelection.c)
 *     Fire_ExplorerTelemetryFromSiteWithDataObject @ 0x180505DA8 (Fire_ExplorerTelemetryFromSiteWithDataObject.c)
 */

__int64 __fastcall CDefView::DoRename(CDefView *this, __int64 a2)
{
  char *v3; // rdi
  char *v4; // rcx
  __int64 v5; // rsi

  IUnknown_GetSelection(*((_QWORD *)this + 71), a2, (char *)this + 576);
  v3 = 0LL;
  v4 = (char *)this + 192;
  if ( this == (CDefView *)8 )
    v4 = 0LL;
  Fire_ExplorerTelemetryFromSiteWithDataObject(v4, 12357LL);
  v5 = *((_QWORD *)this + 151);
  if ( !v5 )
    return 2147500037LL;
  if ( (*((_DWORD *)this + 198) & 0x100) != 0 )
    v3 = (char *)this + 600;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v5 + 184LL))(v5, 0LL, v3);
}
