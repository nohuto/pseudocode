/*
 * XREFs of ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800E8890
 * Callers:
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1800E8800 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800E890C (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800E8A28 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x1800E8E54 (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x1800E99F0 (LegacyEnumSpecialTasksByType.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolder::_EnumFolderCommandsForCFD(CCommandFolder *this, struct IUnknown *a2)
{
  struct IEnumUICommand *v5; // [rsp+20h] [rbp-18h] BYREF

  CCommandFolder::_AppendOrganizeCommand(this, a2);
  if ( (int)LegacyEnumSpecialTasksByType(7LL, &v5) >= 0 )
  {
    CCommandFolder::_AppendLegacyCommands(this, v5);
    (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CCommandFolder::_AppendRightSideCommands(this, a2);
  return 0LL;
}
