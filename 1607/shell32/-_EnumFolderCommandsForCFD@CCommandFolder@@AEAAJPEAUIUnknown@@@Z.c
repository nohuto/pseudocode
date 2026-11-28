/*
 * XREFs of ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18013EC80
 * Callers:
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x18002D0B0 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18002D150 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18002D23C (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x18002D680 (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x180059B00 (LegacyEnumSpecialTasksByType.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolder::_EnumFolderCommandsForCFD(CCommandFolder *this, struct IUnknown *a2)
{
  struct IEnumUICommand *v5; // [rsp+20h] [rbp-18h] BYREF

  CCommandFolder::_AppendOrganizeCommand(this, a2);
  if ( (int)LegacyEnumSpecialTasksByType(7, (void **)&v5) >= 0 )
  {
    CCommandFolder::_AppendLegacyCommands(
      this,
      (int (__fastcall ***)(struct IEnumUICommand *, GUID *, struct IEnumExplorerCommand **))v5);
    (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CCommandFolder::_AppendRightSideCommands(this, a2);
  return 0LL;
}
