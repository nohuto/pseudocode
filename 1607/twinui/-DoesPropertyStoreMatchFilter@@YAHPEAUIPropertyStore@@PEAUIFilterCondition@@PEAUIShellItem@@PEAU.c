/*
 * XREFs of ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x180463F6C
 * Callers:
 *     ?DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z @ 0x180463E70 (-DoesItemMatchViewFilter@CAppInstanceView@@UEAA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x1804666B8 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 */

__int64 __fastcall DoesPropertyStoreMatchFilter(
        struct IPropertyStore *a1,
        struct IFilterCondition *a2,
        struct IShellItem *a3,
        struct IPropertyInfoProvider *a4,
        struct IQueryContinue *a5)
{
  __int64 v5; // rax
  unsigned int v8; // ebx
  int v10; // eax
  struct tagCONDITIONEVALPROPS *v11; // r8
  char v12; // cl
  int DoesItemMatchCondition; // eax
  unsigned int v14; // ecx
  struct IPropertyStore *v16; // [rsp+20h] [rbp-50h] BYREF
  struct IQueryContinue *v17; // [rsp+28h] [rbp-48h] BYREF
  int v18; // [rsp+30h] [rbp-40h]
  __int64 v19; // [rsp+38h] [rbp-38h]
  struct IShellItem *v20; // [rsp+40h] [rbp-30h]
  __int64 v21; // [rsp+48h] [rbp-28h]
  int v22; // [rsp+98h] [rbp+28h] BYREF
  struct IPropertyInfoProvider *v23; // [rsp+A8h] [rbp+38h] BYREF

  v23 = a4;
  v5 = *(_QWORD *)a2;
  v8 = 0;
  LODWORD(v23) = 0;
  if ( (*(int (__fastcall **)(struct IFilterCondition *, struct IQueryContinue **))(v5 + 88))(a2, &a5) >= 0 )
  {
    memset_0(&v17, 0, 0x40uLL);
    v10 = (*(__int64 (__fastcall **)(struct IFilterCondition *, int *))(*(_QWORD *)a2 + 72LL))(a2, &v22);
    v12 = v22;
    v16 = a1;
    v19 = 0LL;
    if ( v10 < 0 )
      v12 = 0;
    v20 = a3;
    v21 = 0LL;
    v18 = (unsigned __int8)(v12 & 2) >> 1;
    v17 = a5;
    DoesItemMatchCondition = GrepDoesItemMatchCondition((const struct tagCONDITIONEVALINFO *)&v16, (int *)&v23, v11);
    v14 = (unsigned int)v23;
    if ( DoesItemMatchCondition < 0 )
      v14 = 0;
    v8 = v14;
    ((void (__fastcall *)(struct IQueryContinue *))a5->lpVtbl->Release)(a5);
  }
  return v8;
}
