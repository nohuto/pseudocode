/*
 * XREFs of ?InternalResumeRT@CCollectionTask@@UEAAJXZ @ 0x180453B60
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800A85BC (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetSingleQueueItem@CCollectionLock@@QEAAJAEBU_GUID@@P6AHPEAVCQueueItem@@1@ZPEAKPEAPEAV3@@Z @ 0x18044DB78 (-GetSingleQueueItem@CCollectionLock@@QEAAJAEBU_GUID@@P6AHPEAVCQueueItem@@1@ZPEAKPEAPEAV3@@Z.c)
 *     ?QueueItemsComplete@CCollectionLock@@QEAAJAEBU_GUID@@K@Z @ 0x18044E2AC (-QueueItemsComplete@CCollectionLock@@QEAAJAEBU_GUID@@K@Z.c)
 */

__int64 __fastcall CCollectionTask::InternalResumeRT(CCollectionTask *this)
{
  int ShouldContinue; // ebx
  struct CQueueItem *v3; // rsi
  unsigned int v5; // [rsp+58h] [rbp+10h] BYREF
  struct CQueueItem *v6; // [rsp+60h] [rbp+18h] BYREF

  while ( 1 )
  {
    ShouldContinue = CRunnableTask::ShouldContinue(this);
    if ( ShouldContinue < 0
      || (int)CCollectionLock::GetSingleQueueItem(
                *((CCollectionLock **)this + 10),
                *((const struct _GUID **)this + 9),
                0LL,
                &v5,
                &v6) < 0 )
    {
      break;
    }
    v3 = v6;
    (*(void (__fastcall **)(struct CQueueItem *, char *))(*(_QWORD *)v6 + 64LL))(v6, (char *)this + 8);
    CCollectionLock::QueueItemsComplete(*((CCollectionLock **)this + 10), *((const struct _GUID **)this + 9), v5);
    (*(void (__fastcall **)(struct CQueueItem *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)ShouldContinue;
}
