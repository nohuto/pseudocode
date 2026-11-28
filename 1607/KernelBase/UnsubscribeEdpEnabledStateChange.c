/*
 * XREFs of UnsubscribeEdpEnabledStateChange @ 0x180072C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UnsubscribeEdpEnabledStateChange(PWNF_USER_CALLBACK *P)
{
  unsigned int v2; // edi

  v2 = RtlUnsubscribeWnfStateChangeNotification(P[2]);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v2;
}
