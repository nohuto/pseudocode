/*
 * XREFs of ?_CancelTimer@CDelayedTask@ComTaskPool@Internal@Windows@@AEAA_NXZ @ 0x18026F860
 * Callers:
 *     ??1CDelayedTaskLifetime@ComTaskPool@Internal@Windows@@EEAA@XZ @ 0x18026F8D8 (--1CDelayedTaskLifetime@ComTaskPool@Internal@Windows@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

char __fastcall Windows::Internal::ComTaskPool::CDelayedTask::_CancelTimer(
        Windows::Internal::ComTaskPool::CDelayedTask *this)
{
  char v1; // bl
  void *v2; // rdx

  v1 = 0;
  v2 = (void *)_InterlockedExchange64((volatile __int64 *)this + 2, 0LL);
  if ( v2 )
    return DeleteTimerQueueTimer(0LL, v2, 0LL);
  return v1;
}
