/*
 * XREFs of WfpWaitNlClient @ 0x1C0229B80
 * Callers:
 *     IPSecInitializeTaskOffloadModule @ 0x1C0211124 (IPSecInitializeTaskOffloadModule.c)
 *     IPSecUnInitAllModules @ 0x1C0216408 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C02211C0 (IPSecShutDownTunnelModule.c)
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
