/*
 * XREFs of ?OnGetFilterCondition@CFilterConditionCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x18025A210
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFilterConditionCategorizer::OnGetFilterCondition(
        CFilterConditionCategorizer *this,
        unsigned int a2,
        struct IFilterCondition **a3)
{
  unsigned int v3; // eax
  unsigned int v5; // r10d
  unsigned int *v6; // r9
  unsigned int (__fastcall ***Ptr)(PVOID, GUID *, struct IFilterCondition **); // rax

  v3 = 0;
  *a3 = 0LL;
  v5 = -2147024809;
  v6 = (unsigned int *)*((_QWORD *)this + 19);
  if ( v6 )
    v3 = *v6;
  if ( a2 < v3 )
  {
    Ptr = (unsigned int (__fastcall ***)(PVOID, GUID *, struct IFilterCondition **))g_pfn_DPA_GetPtr(
                                                                                      *((HDPA *)this + 19),
                                                                                      a2);
    return (**Ptr)(Ptr, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, a3);
  }
  return v5;
}
