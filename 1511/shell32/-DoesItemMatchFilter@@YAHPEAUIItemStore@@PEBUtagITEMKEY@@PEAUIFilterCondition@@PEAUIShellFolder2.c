/*
 * XREFs of ?DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z @ 0x18043FA30
 * Callers:
 *     ?IItemFilter_DoesItemMatchFilter@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@H@Z @ 0x18043FC48 (-IItemFilter_DoesItemMatchFilter@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShell.c)
 *     ?_DoesItemMatchIDListFilters@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z @ 0x18043FFC4 (-_DoesItemMatchIDListFilters@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFold.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x180504B28 (-DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAU.c)
 */

__int64 __fastcall DoesItemMatchFilter(
        struct IItemStore *a1,
        const struct tagITEMKEY *a2,
        struct IFilterCondition *a3,
        struct IShellFolder2 *a4,
        __int64 a5,
        struct IQueryContinue *a6)
{
  unsigned int matched; // esi
  struct IShellFolder2Vtbl *lpVtbl; // rax
  struct IPropertyInfoProvider *v13; // [rsp+40h] [rbp-68h] BYREF
  struct IShellItem *v14; // [rsp+48h] [rbp-60h] BYREF
  struct IPropertyStore *v15; // [rsp+50h] [rbp-58h] BYREF

  matched = 0;
  if ( (*(int (__fastcall **)(struct IItemStore *, __int64, const struct tagITEMKEY *, struct IShellFolder2 *, __int64, int, GUID *, struct IPropertyStore **))(*(_QWORD *)a1 + 80LL))(
         a1,
         1LL,
         a2,
         a4,
         a5,
         1,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v15) >= 0 )
  {
    lpVtbl = a4->lpVtbl;
    v13 = 0LL;
    ((void (__fastcall *)(struct IShellFolder2 *, GUID *, struct IPropertyInfoProvider **))lpVtbl->QueryInterface)(
      a4,
      &GUID_089f3011_bb5c_4f9c_9b8f_9a67ed446e91,
      &v13);
    if ( (*(int (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, struct IShellFolder2 *, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)a1 + 64LL))(
           a1,
           a2,
           a4,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v14) >= 0 )
    {
      matched = DoesPropertyStoreMatchFilter(v15, a3, v14, v13, a6);
      ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v13);
    ((void (__fastcall *)(struct IPropertyStore *))v15->lpVtbl->Release)(v15);
  }
  return matched;
}
