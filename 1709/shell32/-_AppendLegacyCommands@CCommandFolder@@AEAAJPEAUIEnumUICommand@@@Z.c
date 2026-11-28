/*
 * XREFs of ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x1800DECAC
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800DE668 (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1800DE800 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z @ 0x180358688 (-_EnumLegacyCommands@CCommandFolder@@AEAAJPEAUIShellFolderViewCB@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x1800DD0A0 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x1800DEB84 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCommandFolder::_AppendLegacyCommands(
        CCommandFolder *this,
        int (__fastcall ***a2)(struct IEnumUICommand *, GUID *, struct IEnumExplorerCommand **))
{
  int (__fastcall **v2)(struct IEnumUICommand *, GUID *, struct IEnumExplorerCommand **); // rax
  int appended; // ebx
  struct IEnumExplorerCommand *v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a2;
  v7 = 0LL;
  if ( (*v2)((struct IEnumUICommand *)a2, &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8, &v7) >= 0
    || (appended = CEnumExplorerCommandOnEnumUICommand::CreateInstance((struct IEnumUICommand *)a2, &v7), appended >= 0) )
  {
    appended = CCommandFolder::_AppendCommands(this, v7);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
  return (unsigned int)appended;
}
