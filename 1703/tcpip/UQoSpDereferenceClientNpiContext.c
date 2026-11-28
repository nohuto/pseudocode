/*
 * XREFs of UQoSpDereferenceClientNpiContext @ 0x1C01565A4
 * Callers:
 *     UQoSDetachClient @ 0x1C0155DE0 (UQoSDetachClient.c)
 *     UQoSNotifyPolicyChanged @ 0x1C0155F68 (UQoSNotifyPolicyChanged.c)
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
