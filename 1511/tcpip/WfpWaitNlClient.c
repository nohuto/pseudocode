/*
 * XREFs of WfpWaitNlClient @ 0x1C0203CC4
 * Callers:
 *     IPSecShutDownTunnelModule @ 0x1C01FBAA4 (IPSecShutDownTunnelModule.c)
 *     IPSecDeregisterOffloadNlClient @ 0x1C02025A4 (IPSecDeregisterOffloadNlClient.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WfpWaitNlClient(__int64 a1)
{
  void *v1; // rcx
  NTSTATUS result; // eax

  v1 = *(void **)(a1 + 32);
  result = 0;
  if ( v1 )
    return NmrWaitForClientDeregisterComplete(v1);
  return result;
}
