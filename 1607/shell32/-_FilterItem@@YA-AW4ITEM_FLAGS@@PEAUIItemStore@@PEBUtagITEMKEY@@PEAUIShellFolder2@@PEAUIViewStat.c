/*
 * XREFs of ?_FilterItem@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIQueryContinue@@HK@Z @ 0x18046AC0C
 * Callers:
 *     ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18046AD4C (-_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x18046ADE8 (-_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     FilterOnAttributes @ 0x1800C6808 (FilterOnAttributes.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IItemFilter_DoesItemMatchFilter@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@H@Z @ 0x180443208 (-IItemFilter_DoesItemMatchFilter@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShell.c)
 */

__int64 __fastcall _FilterItem(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        IShellFolder *a3,
        struct IViewStateInfo *a4,
        struct IItemFilter *a5,
        struct IQueryContinue *a6,
        int a7,
        char a8)
{
  unsigned int v8; // ebx
  __int64 v13; // rax
  const struct _ITEMIDLIST_RELATIVE *v14; // rax
  struct IBindCtx *v15; // r8
  int v16; // eax
  __int64 v18; // [rsp+40h] [rbp-48h] BYREF

  v8 = 0;
  if ( !a7 )
    goto LABEL_13;
  v13 = *(_QWORD *)a1;
  v18 = 0LL;
  if ( (*(int (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, IShellFolder *, _QWORD, GUID *, __int64 *))(v13 + 64))(
         a1,
         a2,
         a3,
         0LL,
         &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
         &v18) >= 0 )
  {
    v14 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
    v16 = SHGetAttributesWithBindCtx(a3, v14, v15, 537395200);
    if ( !(unsigned int)FilterOnAttributes(v16, a8, 1) )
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
