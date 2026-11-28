/*
 * XREFs of ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x180504B28
 * Callers:
 *     ?DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z @ 0x18043FA30 (-DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     GrepDoesItemMatchCondition @ 0x1805054B4 (GrepDoesItemMatchCondition.c)
 *     ?GetFilterConditionTypeFlags@@YA?AW4FC_FLAGS@@PEAUIFilterCondition@@@Z @ 0x180522A78 (-GetFilterConditionTypeFlags@@YA-AW4FC_FLAGS@@PEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall DoesPropertyStoreMatchFilter(
        struct IPropertyStore *a1,
        struct IFilterCondition *a2,
        struct IShellItem *a3,
        struct IPropertyInfoProvider *a4,
        struct IQueryContinue *a5)
{
  char FilterConditionTypeFlags; // al
  __int64 v11; // [rsp+20h] [rbp-60h] BYREF
  struct IPropertyStore *v12; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-48h] BYREF
  int v14; // [rsp+40h] [rbp-40h]
  struct IPropertyInfoProvider *v15; // [rsp+48h] [rbp-38h]
  struct IShellItem *v16; // [rsp+50h] [rbp-30h]
  struct IQueryContinue *v17; // [rsp+58h] [rbp-28h]

  if ( (*(int (__fastcall **)(struct IFilterCondition *, __int64 *))(*(_QWORD *)a2 + 88LL))(a2, &v11) >= 0 )
  {
    memset_0(&v13, 0, 0x40uLL);
    FilterConditionTypeFlags = GetFilterConditionTypeFlags(a2);
    v13 = v11;
    v14 = (unsigned __int8)(FilterConditionTypeFlags & 2) >> 1;
    v12 = a1;
    v15 = a4;
    v16 = a3;
    v17 = a5;
    GrepDoesItemMatchCondition((struct tagCONDITIONEVALINFO *)&v12);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return 0LL;
}
