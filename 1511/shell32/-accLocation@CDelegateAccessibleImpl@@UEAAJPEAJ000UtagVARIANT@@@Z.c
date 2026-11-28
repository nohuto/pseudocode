/*
 * XREFs of ?accLocation@CDelegateAccessibleImpl@@UEAAJPEAJ000UtagVARIANT@@@Z @ 0x180514420
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::accLocation(
        CDelegateAccessibleImpl *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        struct tagVARIANT *a6)
{
  __int64 *v6; // rdi
  IRecordInfo *pRecInfo; // xmm1_8
  __int64 v8; // rax
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  IRecordInfo *v11; // [rsp+40h] [rbp-18h]

  v6 = (__int64 *)*((_QWORD *)this + 1);
  if ( !v6 )
    return 2147549183LL;
  pRecInfo = a6->pRecInfo;
  v8 = *v6;
  v10 = *(_OWORD *)&a6->vt;
  v11 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, int *, int *, int *, int *, __int128 *))(v8 + 176))(
           v6,
           a2,
           a3,
           a4,
           a5,
           &v10);
}
