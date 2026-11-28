/*
 * XREFs of WerpNotifyUseStringResource @ 0x18009B470
 * Callers:
 *     <none>
 * Callees:
 *     IsGetApplicationRecoveryCallbackWorkerPresent @ 0x18007B3E8 (IsGetApplicationRecoveryCallbackWorkerPresent.c)
 */

__int64 __fastcall WerpNotifyUseStringResource(__int64 a1)
{
  if ( IsGetApplicationRecoveryCallbackWorkerPresent() )
    return WerpNotifyUseStringResourceWorker(a1);
  else
    return 2147500033LL;
}
