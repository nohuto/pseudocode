/*
 * XREFs of TcpChimneyShutdown @ 0x1C0131A8C
 * Callers:
 *     TcpChimneyInit @ 0x1C00A0B14 (TcpChimneyInit.c)
 *     NlCleanup @ 0x1C020E0E0 (NlCleanup.c)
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
