/*
 * XREFs of WfpDeregisterNlClient @ 0x1C0203CA8
 * Callers:
 *     IPSecShutDownTunnelModule @ 0x1C01FBAA4 (IPSecShutDownTunnelModule.c)
 *     IPSecDeregisterOffloadNlClient @ 0x1C02025A4 (IPSecDeregisterOffloadNlClient.c)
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
