/*
 * XREFs of TcpChimneyShutdown @ 0x1C013834C
 * Callers:
 *     TcpChimneyInit @ 0x1C00AC6B0 (TcpChimneyInit.c)
 *     NlCleanup @ 0x1C0221348 (NlCleanup.c)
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
