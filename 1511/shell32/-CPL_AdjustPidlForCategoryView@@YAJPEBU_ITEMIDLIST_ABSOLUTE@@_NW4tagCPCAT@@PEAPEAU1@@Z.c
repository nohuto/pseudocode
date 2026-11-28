/*
 * XREFs of ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x1802D301C
 * Callers:
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z @ 0x1803B57B4 (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z.c)
 *     ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ @ 0x18040B498 (-AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     GetInt32ArrayProperty @ 0x180121B58 (GetInt32ArrayProperty.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D3CCC (-CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIS.c)
 */

__int64 __fastcall CPL_AdjustPidlForCategoryView(
        const ITEMIDLIST *a1,
        char a2,
        unsigned int a3,
        struct _ITEMIDLIST_RELATIVE **a4)
{
  int Int32ArrayProperty; // esi
  struct IBindCtx *v9; // r8
  LPCITEMIDLIST v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 SecuritySet; // [rsp+20h] [rbp-60h]
  void *ppv; // [rsp+30h] [rbp-50h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-48h] BYREF
  BOOL v17; // [rsp+40h] [rbp-40h] BYREF
  LONG v18[12]; // [rsp+48h] [rbp-38h] BYREF

  if ( a4 )
    *a4 = 0LL;
  Int32ArrayProperty = SHBindToParent(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast);
  if ( Int32ArrayProperty >= 0 )
  {
    v10 = ppidlLast;
    v17 = 0;
    _GetAttributesFromFolderAndIDList((struct IShellFolder *)ppv, ppidlLast, v9, 671088640, (unsigned int *)&v17);
    if ( !v17 )
    {
      if ( a4 )
        Int32ArrayProperty = SHILClone((const struct _ITEMIDLIST_RELATIVE *)a1, a4);
      goto LABEL_15;
    }
    ppidlLast = 0LL;
    if ( a2 && a3 )
    {
      Int32ArrayProperty = GetInt32ArrayProperty((__int64)ppv, (__int64)v10, v11, v18, SecuritySet, (ULONG *)&v17);
      if ( Int32ArrayProperty < 0 )
        goto LABEL_11;
      v12 = (unsigned int)v18[0];
    }
    else
    {
      v12 = a3;
    }
    Int32ArrayProperty = CreateFullPidlForApplet(ppv, v12, v10, &ppidlLast);
LABEL_11:
    if ( a4 )
      *a4 = (struct _ITEMIDLIST_RELATIVE *)ppidlLast;
LABEL_15:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Int32ArrayProperty;
}
