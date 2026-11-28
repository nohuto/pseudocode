/*
 * XREFs of TcpChimneyShutdown @ 0x1C012CBF4
 * Callers:
 *     TcpChimneyInit @ 0x1C00904A8 (TcpChimneyInit.c)
 *     NlCleanup @ 0x1C01E77E8 (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpChimneyShutdown()
{
  unsigned __int64 i; // rbx
  NTSTATUS result; // eax

  for ( i = 0LL; i < 0x20; i += 8LL )
    result = FwpsCalloutUnregisterByKey0(*(GUID **)((char *)&CalloutKeys + i));
  return result;
}
