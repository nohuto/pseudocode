/*
 * XREFs of UQoSpDereferenceClientNpiContext @ 0x1C016072C
 * Callers:
 *     UQoSDetachClient @ 0x1C015FF60 (UQoSDetachClient.c)
 *     UQoSNotifyPolicyChanged @ 0x1C01600EC (UQoSNotifyPolicyChanged.c)
 * Callees:
 *     <none>
 */

char __fastcall UQoSpDereferenceClientNpiContext(__int64 a1)
{
  if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 32)) )
    return 0;
  NmrProviderDetachClientComplete(*(HANDLE *)(a1 + 80));
  return 1;
}
