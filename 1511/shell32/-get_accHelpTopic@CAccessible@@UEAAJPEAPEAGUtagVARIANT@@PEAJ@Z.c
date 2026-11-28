/*
 * XREFs of ?get_accHelpTopic@CAccessible@@UEAAJPEAPEAGUtagVARIANT@@PEAJ@Z @ 0x18054F010
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAccessible::get_accHelpTopic(
        CAccessible *this,
        unsigned __int16 **a2,
        struct tagVARIANT *a3,
        int *a4)
{
  __int64 v4; // rdi
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 (__fastcall *v6)(__int64, unsigned __int16 **, BOOL *, int *); // rbx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v9; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  if ( ((*((_DWORD *)this + 32) >> 1) & 7) != 1 )
    return 2147614723LL;
  v4 = *((_QWORD *)this + 5);
  if ( !v4 )
    return 2147614723LL;
  pRecInfo = a3->pRecInfo;
  v6 = *(__int64 (__fastcall **)(__int64, unsigned __int16 **, BOOL *, int *))(*(_QWORD *)v4 + 128LL);
  *(_OWORD *)SecuritySet = *(_OWORD *)&a3->vt;
  v9 = pRecInfo;
  return v6(v4, a2, SecuritySet, a4);
}
