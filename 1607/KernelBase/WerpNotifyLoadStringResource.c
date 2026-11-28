/*
 * XREFs of WerpNotifyLoadStringResource @ 0x18009B410
 * Callers:
 *     <none>
 * Callees:
 *     IsGetApplicationRecoveryCallbackWorkerPresent @ 0x18007B3E8 (IsGetApplicationRecoveryCallbackWorkerPresent.c)
 */

__int64 __fastcall WerpNotifyLoadStringResource(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  if ( IsGetApplicationRecoveryCallbackWorkerPresent() )
    return WerpNotifyLoadStringResourceWorker(a1, a2, a3, a4);
  else
    return 2147500033LL;
}
