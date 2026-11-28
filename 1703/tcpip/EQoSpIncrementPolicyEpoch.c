/*
 * XREFs of EQoSpIncrementPolicyEpoch @ 0x1C015369C
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C01518D0 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C0151E14 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0152FA4 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpMergePolicyTableList @ 0x1C01538C8 (EQoSpMergePolicyTableList.c)
 * Callees:
 *     EQoSpNotifyPolicyChanged @ 0x1C0153D18 (EQoSpNotifyPolicyChanged.c)
 */

__int64 EQoSpIncrementPolicyEpoch()
{
  __int32 v0; // ecx

  v0 = 1;
  if ( EQoSPolicyEpoch != -1 )
    v0 = EQoSPolicyEpoch + 1;
  EQoSpNotifyPolicyChanged((unsigned int)_InterlockedExchange(&EQoSPolicyEpoch, v0));
  return EQoSpCheckMinBwPolicyMixtureConflict();
}
