/*
 * XREFs of ShellExecCmdLine @ 0x18027B360
 * Callers:
 *     ?Invoke@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802C8010 (-Invoke@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z @ 0x1802C83B0 (-_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z.c)
 *     ?CallBack@CClientExtractIcon@@QEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180333990 (-CallBack@CClientExtractIcon@@QEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?InvokeCommand@CAutomationCM@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180397E70 (-InvokeCommand@CAutomationCM@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x18043211C (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ShellExecCmdLineWithSite @ 0x18014CAEC (ShellExecCmdLineWithSite.c)
 */

__int64 __fastcall ShellExecCmdLine(
        HWND a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        int a4,
        int a5,
        unsigned int a6)
{
  __int64 v7; // [rsp+28h] [rbp-20h]

  return ShellExecCmdLineWithSite(0LL, a1, a2, a3, a4, v7, a6);
}
