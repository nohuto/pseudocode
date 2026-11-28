/*
 * XREFs of TcpChimneyShutdown @ 0x1C01333F4
 * Callers:
 *     TcpChimneyInit @ 0x1C009928C (TcpChimneyInit.c)
 *     NlCleanup @ 0x1C01F8858 (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpChimneyShutdown()
{
  unsigned __int64 i; // rbx
  NTSTATUS result; // eax

  for ( i = 0LL; i < 4; ++i )
    result = FwpsCalloutUnregisterByKey0(CalloutKeys[i]);
  return result;
}
