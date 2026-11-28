/*
 * XREFs of ?accNavigate@CDelegateAccessibleImpl@@UEAAJJUtagVARIANT@@PEAU2@@Z @ 0x1805144D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::accNavigate(
        CDelegateAccessibleImpl *this,
        unsigned int a2,
        struct tagVARIANT *a3,
        struct tagVARIANT *a4)
{
  __int64 v4; // rdi
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v8; // [rsp+30h] [rbp-18h]

  v4 = *((_QWORD *)this + 1);
  if ( !v4 )
    return 2147549183LL;
  pRecInfo = a3->pRecInfo;
  v7 = *(_OWORD *)&a3->vt;
  v8 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *, struct tagVARIANT *))(*(_QWORD *)v4 + 184LL))(
           v4,
           a2,
           &v7,
           a4);
}
