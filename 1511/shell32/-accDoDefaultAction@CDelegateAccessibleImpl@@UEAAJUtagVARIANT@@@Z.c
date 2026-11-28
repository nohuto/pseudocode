/*
 * XREFs of ?accDoDefaultAction@CDelegateAccessibleImpl@@UEAAJUtagVARIANT@@@Z @ 0x180514340
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::accDoDefaultAction(CDelegateAccessibleImpl *this, struct tagVARIANT *a2)
{
  __int64 v2; // rdi
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 (__fastcall *v4)(__int64, BOOL *); // rbx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v7; // [rsp+30h] [rbp-18h]

  v2 = *((_QWORD *)this + 1);
  if ( !v2 )
    return 2147549183LL;
  pRecInfo = a2->pRecInfo;
  v4 = *(__int64 (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v2 + 200LL);
  *(_OWORD *)SecuritySet = *(_OWORD *)&a2->vt;
  v7 = pRecInfo;
  return v4(v2, SecuritySet);
}
