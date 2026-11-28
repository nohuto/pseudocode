/*
 * XREFs of WfpDeregisterNlClient @ 0x1C0214E08
 * Callers:
 *     IPSecShutDownTunnelModule @ 0x1C020CBDC (IPSecShutDownTunnelModule.c)
 *     IPSecDeregisterOffloadNlClient @ 0x1C02136C8 (IPSecDeregisterOffloadNlClient.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WfpDeregisterNlClient(__int64 a1)
{
  void *v1; // rcx
  NTSTATUS result; // eax

  v1 = *(void **)(a1 + 32);
  result = 0;
  if ( v1 )
    return NmrDeregisterClient(v1);
  return result;
}
