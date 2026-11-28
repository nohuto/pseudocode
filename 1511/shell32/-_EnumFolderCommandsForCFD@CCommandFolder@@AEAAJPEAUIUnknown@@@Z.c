/*
 * XREFs of ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18013BE74
 * Callers:
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x18013BF04 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18013BF9C (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18013C0B8 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x18013C4F8 (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x18013CFF0 (LegacyEnumSpecialTasksByType.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandFolder::_EnumFolderCommandsForCFD(CCommandFolder *this, struct IUnknown *a2)
{
  struct IEnumUICommand *v5; // [rsp+20h] [rbp-28h] BYREF

  CCommandFolder::_AppendOrganizeCommand(this, a2);
  if ( (int)LegacyEnumSpecialTasksByType(7LL, &v5) >= 0 )
  {
    CCommandFolder::_AppendLegacyCommands(this, v5);
    (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CCommandFolder::_AppendRightSideCommands(this, a2);
  return 0LL;
}
