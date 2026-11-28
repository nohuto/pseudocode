/*
 * XREFs of ?_DoesItemMatchIDListFilters@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z @ 0x18043FFC4
 * Callers:
 *     ?IItemFilter_DoesItemMatchFilter@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@H@Z @ 0x18043FC48 (-IItemFilter_DoesItemMatchFilter@@YAHPEAUIItemFilter@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShell.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIQueryContinue@@@Z @ 0x18043FA30 (-DoesItemMatchFilter@@YAHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIFilterCondition@@PEAUIShellFolder2.c)
 */

__int64 __fastcall _DoesItemMatchIDListFilters(
        struct IItemFilter *a1,
        struct IItemStore *a2,
        const struct tagITEMKEY *a3,
        struct IShellFolder2 *a4,
        struct IViewStateInfo *a5,
        struct IQueryContinue *a6)
{
  unsigned int matched; // r14d
  int v10; // edi
  __int64 v11; // rax
  unsigned int v12; // esi
  __int64 v13; // rax
  __int64 v16; // [rsp+48h] [rbp-51h] BYREF
  struct IFilterCondition *v17; // [rsp+50h] [rbp-49h] BYREF
  __int64 v18; // [rsp+58h] [rbp-41h] BYREF
  unsigned int v19; // [rsp+60h] [rbp-39h] BYREF
  __int64 v20; // [rsp+68h] [rbp-31h] BYREF
  __int64 v21; // [rsp+70h] [rbp-29h]
  int v22; // [rsp+78h] [rbp-21h]
  _QWORD v23[2]; // [rsp+80h] [rbp-19h] BYREF
  int v24; // [rsp+90h] [rbp-9h]

  matched = 1;
  if ( (*(int (__fastcall **)(struct IItemFilter *, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, &v16) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v19) >= 0 )
    {
      v10 = 0;
      if ( (*(int (__fastcall **)(struct IItemFilter *, __int64 *, __int64 *))(*(_QWORD *)a1 + 56LL))(a1, &v20, &v18) >= 0 )
      {
        if ( v22 )
          goto LABEL_8;
        v11 = *(_QWORD *)&PKEY_Null.fmtid.Data1 - v20;
        if ( *(_QWORD *)&PKEY_Null.fmtid.Data1 == v20 )
          v11 = *(_QWORD *)PKEY_Null.fmtid.Data4 - v21;
        if ( v11 )
LABEL_8:
          v10 = 1;
        SafeRelease<IShellItemArray>(&v18);
      }
      v12 = 0;
      do
      {
        if ( v12 >= v19 )
          break;
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IFilterCondition **))(*(_QWORD *)v16 + 32LL))(
               v16,
               v12,
               &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               &v17) >= 0 )
        {
          if ( !v10
            || (*(int (__fastcall **)(struct IFilterCondition *, _QWORD *))(*(_QWORD *)v17 + 80LL))(v17, v23) < 0
            || v24 != v22 )
          {
            goto LABEL_19;
          }
          v13 = v23[0] - v20;
          if ( v23[0] == v20 )
            v13 = v23[1] - v21;
          if ( v13 )
LABEL_19:
            matched = DoesItemMatchFilter(a2, a3, v17, a4, (__int64)a5, a6);
          (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v17 + 16LL))(v17);
        }
        ++v12;
      }
      while ( matched );
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return matched;
}
