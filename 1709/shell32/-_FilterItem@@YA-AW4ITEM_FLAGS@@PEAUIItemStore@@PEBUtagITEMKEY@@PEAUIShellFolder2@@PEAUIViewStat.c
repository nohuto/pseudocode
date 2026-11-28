/*
 * XREFs of ?_FilterItem@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIQueryContinue@@HK@Z @ 0x1803DE280
 * Callers:
 *     ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x1803DE3D0 (-_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x1803DE45C (-_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     FilterOnAttributes @ 0x1800249A0 (FilterOnAttributes.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IItemFilter_DoesItemMatchFilter@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@H@Z @ 0x1803AF480 (-IItemFilter_DoesItemMatchFilter@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShell.c)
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
  unsigned int v8; // ebx
  __int64 v13; // rax
  const ITEMIDLIST *v14; // rax
  struct IBindCtx *v15; // r8
  unsigned int v17; // [rsp+40h] [rbp-58h] BYREF
  __int64 v18; // [rsp+48h] [rbp-50h] BYREF

  v8 = 0;
  if ( !a7 )
    goto LABEL_13;
  v13 = *(_QWORD *)a1;
  v18 = 0LL;
  if ( (*(int (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, struct IShellFolder *, _QWORD, GUID *, __int64 *))(v13 + 64))(
         a1,
         a2,
         a3,
         0LL,
         &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
         &v18) >= 0 )
  {
    v14 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
    v17 = 0;
    _GetAttributesFromFolderAndIDList(a3, v14, v15, 537395200, &v17);
    if ( !(unsigned int)FilterOnAttributes(v17, a8, 1) )
      v8 = 1073741826;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
  if ( !v8 )
  {
LABEL_13:
    if ( (unsigned int)IItemFilter_DoesItemMatchFilter(a5, a1, a2, (struct IShellFolder2 *)a3, a4, a6, 13) )
    {
      if ( !(unsigned int)IItemFilter_DoesItemMatchFilter(a5, a1, a2, (struct IShellFolder2 *)a3, a4, a6, 2) )
        return 268435458;
    }
    else
    {
      return 2;
    }
  }
  return v8;
}
