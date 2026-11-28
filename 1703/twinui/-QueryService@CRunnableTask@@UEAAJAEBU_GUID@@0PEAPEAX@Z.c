/*
 * XREFs of ?QueryService@CRunnableTask@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801A0980
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRunnableTask::QueryService(
        CRunnableTask *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppv)
{
  unsigned int v4; // r10d
  __int64 v5; // rax
  __int64 v6; // rax

  *ppv = 0LL;
  v4 = -2147467259;
  v5 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IQueryContinue.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IQueryContinue.Data1 )
    v5 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IQueryContinue.Data4;
  if ( !v5 )
    return (**(unsigned int (__fastcall ***)(int *, const _GUID *, void **))&this[-1]._fAbort)(
             &this[-1]._fAbort,
             riid,
             ppv);
  v6 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IObjectWithCancelEvent.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IObjectWithCancelEvent.Data1 )
    v6 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IObjectWithCancelEvent.Data4;
  if ( !v6 )
    return (**(unsigned int (__fastcall ***)(int *, const _GUID *, void **))&this[-1]._fAbort)(
             &this[-1]._fAbort,
             riid,
             ppv);
  return v4;
}
