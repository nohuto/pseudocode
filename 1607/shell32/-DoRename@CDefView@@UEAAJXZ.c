/*
 * XREFs of ?DoRename@CDefView@@UEAAJXZ @ 0x1802570E0
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18015A4A4 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180197F5C (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x18015D8EC (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ?IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18015E4F8 (-IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::DoRename(CDefView *this, const struct _GUID *a2)
{
  __int64 *v2; // rsi
  __int64 v4; // r8
  char *v5; // rdi
  IUnknown *v6; // rcx
  __int64 v7; // rcx

  v2 = (__int64 *)((char *)this + 576);
  IUnknown_GetSelection(*((struct IUnknown **)this + 71), a2, (void **)this + 72);
  v5 = 0LL;
  v6 = (IUnknown *)((char *)this + 192);
  if ( this == (CDefView *)8 )
    v6 = 0LL;
  Fire_ExplorerTelemetryFromSiteWithDataObject(v6, 12357, v4, *v2);
  v7 = *((_QWORD *)this + 151);
  if ( !v7 )
    return 2147500037LL;
  if ( (*((_DWORD *)this + 198) & 0x100) != 0 )
    v5 = (char *)this + 600;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v7 + 184LL))(v7, 0LL, v5);
}
