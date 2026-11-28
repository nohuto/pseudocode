/*
 * XREFs of ??0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z @ 0x18002CC40
 * Callers:
 *     ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x18001DB20 (-_AdjustPosition@CCommandFolder@@AEAAXXZ.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18002D150 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18002D23C (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x18002D574 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CCommandFolder::CExplorerCommandInfo *__fastcall CCommandFolder::CExplorerCommandInfo::CExplorerCommandInfo(
        CCommandFolder::CExplorerCommandInfo *this,
        struct IExplorerCommand *a2,
        int a3)
{
  CCommandFolder::CExplorerCommandInfo *result; // rax

  *(_QWORD *)this = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IExplorerCommand *))a2->lpVtbl->AddRef)(a2);
  *((_DWORD *)this + 3) = 0;
  result = this;
  *((_DWORD *)this + 2) = a3;
  return result;
}
