/*
 * XREFs of WerpNotifyUseStringResource @ 0x1800780A0
 * Callers:
 *     <none>
 * Callees:
 *     IsGetApplicationRecoveryCallbackWorkerPresent @ 0x18007B228 (IsGetApplicationRecoveryCallbackWorkerPresent.c)
 */

__int64 __fastcall WerpNotifyUseStringResource(__int64 a1)
{
  if ( (unsigned __int8)IsGetApplicationRecoveryCallbackWorkerPresent() )
    return WerpNotifyUseStringResourceWorker(a1);
  else
    return 2147500033LL;
}
