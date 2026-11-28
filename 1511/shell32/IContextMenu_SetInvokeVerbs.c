/*
 * XREFs of IContextMenu_SetInvokeVerbs @ 0x1804F3128
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x18007972C (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 *     ?Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802710B0 (-Invoke@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1802B5538 (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?SetInvokeVerbs@CContextMenuForwarder@@UEAAJQEBQEBGI@Z @ 0x1804F64F0 (-SetInvokeVerbs@CContextMenuForwarder@@UEAAJQEBQEBGI@Z.c)
 *     ?SetInvokeVerbs@CContextMenuOnContextMenuArray@@UEAAJQEBQEBGI@Z @ 0x1804F6500 (-SetInvokeVerbs@CContextMenuOnContextMenuArray@@UEAAJQEBQEBGI@Z.c)
 *     SHInvokeCommandOnContextMenu2 @ 0x1804F866C (SHInvokeCommandOnContextMenu2.c)
 *     SHIsVerbAvailableOnSelection @ 0x1804F8B88 (SHIsVerbAvailableOnSelection.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IContextMenu_SetInvokeVerbs(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        unsigned int a3)
{
  __int64 (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rax
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = *a1;
  v8 = 0LL;
  v6 = (*v3)(a1, &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81, &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v6;
}
