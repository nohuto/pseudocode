/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCRetryTimerRegistration@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1803276A0
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x180326C20 (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x180327C6C (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x18032870C (-_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ??_GCRetryTimerRegistration@@QEAAPEAXI@Z @ 0x180326CC8 (--_GCRetryTimerRegistration@@QEAAPEAXI@Z.c)
 */

CRetryTimerRegistration *__fastcall CTSmartObj<CRetryTimerRegistration *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CRetryTimerRegistration **a1)
{
  CRetryTimerRegistration *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CRetryTimerRegistration::`scalar deleting destructor'(result);
  return result;
}
