/*
 * XREFs of ??0CExplorerCommandInfo@CCommandFolder@@QEAA@PEAUIExplorerCommand@@K@Z @ 0x18013B9CC
 * Callers:
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18013BF9C (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18013C0B8 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z @ 0x18013C3C4 (-_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z.c)
 *     ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x180371354 (-_AdjustPosition@CCommandFolder@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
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
