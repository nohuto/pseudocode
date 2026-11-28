/*
 * XREFs of ?put_accValue@CAccessible@@UEAAJUtagVARIANT@@PEAG@Z @ 0x18054FC80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAccessible::put_accValue(CAccessible *this, struct tagVARIANT *a2, unsigned __int16 *a3)
{
  __int64 v3; // rdi
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 (__fastcall *v5)(__int64, BOOL *, unsigned __int16 *); // rbx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v8; // [rsp+30h] [rbp-18h]

  if ( ((*((_DWORD *)this + 32) >> 1) & 7) != 1 )
    return 2147614723LL;
  v3 = *((_QWORD *)this + 5);
  if ( !v3 )
    return 2147614723LL;
  pRecInfo = a2->pRecInfo;
  v5 = *(__int64 (__fastcall **)(__int64, BOOL *, unsigned __int16 *))(*(_QWORD *)v3 + 216LL);
  *(_OWORD *)SecuritySet = *(_OWORD *)&a2->vt;
  v8 = pRecInfo;
  return v5(v3, SecuritySet, a3);
}
