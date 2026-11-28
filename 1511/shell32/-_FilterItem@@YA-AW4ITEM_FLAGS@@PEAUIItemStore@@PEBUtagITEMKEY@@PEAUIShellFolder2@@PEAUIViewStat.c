/*
 * XREFs of ?_FilterItem@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIQueryContinue@@HK@Z @ 0x18048F94C
 * Callers:
 *     ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18048FAC4 (-_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x18048FB6C (-_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     FilterOnAttributes @ 0x18006A87C (FilterOnAttributes.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IItemFilter_DoesItemMatchFilter@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@H@Z @ 0x18043FC48 (-IItemFilter_DoesItemMatchFilter@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShell.c)
 */

__int64 __fastcall _FilterItem(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        struct IShellFolder *a3,
        struct IViewStateInfo *a4,
        struct IItemFilter *a5,
        struct IQueryContinue *a6,
        int a7,
        char a8)
{
  struct IQueryContinue *v8; // rdi
  unsigned int v9; // esi
  __int64 v14; // rax
  const ITEMIDLIST *v15; // rax
  struct IBindCtx *v16; // r8
  int v17; // eax
  unsigned int v19; // [rsp+40h] [rbp-68h] BYREF
  struct IQueryContinue *v20; // [rsp+48h] [rbp-60h]
  __int64 v21; // [rsp+50h] [rbp-58h] BYREF

  v8 = a6;
  v9 = 0;
  v20 = a6;
  if ( !a7 )
    goto LABEL_13;
  v14 = *(_QWORD *)a1;
  v21 = 0LL;
  if ( (*(int (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, struct IShellFolder *, _QWORD, GUID *, __int64 *))(v14 + 64))(
         a1,
         a2,
         a3,
         0LL,
         &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
         &v21) >= 0 )
  {
    v15 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
    v19 = 0;
    _GetAttributesFromFolderAndIDList(a3, v15, v16, 537395200, &v19);
    v17 = FilterOnAttributes(v19, a8, 1);
    v8 = v20;
    if ( !v17 )
      v9 = 1073741826;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v21);
  if ( !v9 )
  {
LABEL_13:
    if ( (unsigned int)IItemFilter_DoesItemMatchFilter(a5, a1, a2, (struct IShellFolder2 *)a3, a4, v8, 13) )
    {
      if ( !(unsigned int)IItemFilter_DoesItemMatchFilter(a5, a1, a2, (struct IShellFolder2 *)a3, a4, v8, 2) )
        return 268435458;
    }
    else
    {
      return 2;
    }
  }
  return v9;
}
