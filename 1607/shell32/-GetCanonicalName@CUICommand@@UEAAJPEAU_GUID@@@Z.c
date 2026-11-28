/*
 * XREFs of ?GetCanonicalName@CUICommand@@UEAAJPEAU_GUID@@@Z @ 0x18002DBA0
 * Callers:
 *     ?_UnduplicateCommands@CCommandFolder@@AEAAXXZ @ 0x18001D9D4 (-_UnduplicateCommands@CCommandFolder@@AEAAXXZ.c)
 *     ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x18002CDB0 (-_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18002CF84 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x18002DEF4 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommand::GetCanonicalName(CUICommand *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(struct _GUID *)**((_QWORD **)this - 4);
  return result;
}
