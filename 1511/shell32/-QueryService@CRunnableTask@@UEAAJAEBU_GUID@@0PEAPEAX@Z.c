/*
 * XREFs of ?QueryService@CRunnableTask@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180508D50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRunnableTask::QueryService(
        unsigned int (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  unsigned int v5; // r10d
  __int64 v6; // rax

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IQueryContinue.Data1;
  v5 = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IQueryContinue.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IQueryContinue.Data4;
  if ( !v4 )
    return (**(this - 1))((char *)this - 8, a3, a4);
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IObjectWithCancelEvent.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IObjectWithCancelEvent.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IObjectWithCancelEvent.Data4;
  if ( !v6 )
    return (**(this - 1))((char *)this - 8, a3, a4);
  return v5;
}
