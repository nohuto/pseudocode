/*
 * XREFs of ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x1803AF30C
 * Callers:
 *     ?DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z @ 0x1803AF1D8 (-DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x1801E37A0 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 *     ?GetFilterConditionTypeFlags@@YA?AW4FC_FLAGS@@PEAUIFilterCondition@@@Z @ 0x180208A1C (-GetFilterConditionTypeFlags@@YA-AW4FC_FLAGS@@PEAUIFilterCondition@@@Z.c)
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
  struct tagCONDITIONEVALPROPS *v11; // r8
  int DoesItemMatchCondition; // eax
  int v13; // ecx
  int v15[4]; // [rsp+20h] [rbp-51h] BYREF
  struct IPropertyStore *v16; // [rsp+30h] [rbp-41h] BYREF
  __int64 v17; // [rsp+38h] [rbp-39h] BYREF
  int v18; // [rsp+40h] [rbp-31h]
  struct IPropertyInfoProvider *v19; // [rsp+48h] [rbp-29h]
  struct IShellItem *v20; // [rsp+50h] [rbp-21h]
  struct IQueryContinue *v21; // [rsp+58h] [rbp-19h]
  __int64 v22; // [rsp+80h] [rbp+Fh] BYREF

  v5 = *(_QWORD *)a2;
  v8 = 0;
  v15[0] = 0;
  if ( (*(int (__fastcall **)(struct IFilterCondition *, __int64 *))(v5 + 88))(a2, &v22) >= 0 )
  {
    memset_0(&v17, 0, 0x40uLL);
    v16 = a1;
    v18 = ((unsigned __int8)GetFilterConditionTypeFlags((__int64)a2) >> 1) & 1;
    v17 = v22;
    v19 = a4;
    v20 = a3;
    v21 = a5;
    DoesItemMatchCondition = GrepDoesItemMatchCondition((const struct tagCONDITIONEVALINFO *)&v16, v15, v11);
    v13 = v15[0];
    if ( DoesItemMatchCondition < 0 )
      v13 = 0;
    v8 = v13;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return v8;
}
