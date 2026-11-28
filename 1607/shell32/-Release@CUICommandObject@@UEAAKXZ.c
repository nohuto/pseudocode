/*
 * XREFs of ?Release@CUICommandObject@@UEAAKXZ @ 0x180350240
 * Callers:
 *     ?Release@CEnumExplorerCommandOverIContextMenu@@WBA@EAAKXZ @ 0x1801B7120 (-Release@CEnumExplorerCommandOverIContextMenu@@WBA@EAAKXZ.c)
 *     ?Release@CEnumExplorerCommandOverIContextMenu@@WBI@EAAKXZ @ 0x1801B7130 (-Release@CEnumExplorerCommandOverIContextMenu@@WBI@EAAKXZ.c)
 *     ?Release@CCscUiCmdObj_WorkOfflineOnline@@UEAAKXZ @ 0x1802D1E90 (-Release@CCscUiCmdObj_WorkOfflineOnline@@UEAAKXZ.c)
 *     CCscWorkOfflineOnlineCommand_CreateInstance @ 0x1802D6D80 (CCscWorkOfflineOnlineCommand_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUICommandObject::Release(CUICommandObject *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__fastcall **)(CUICommandObject *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
