/*
 * XREFs of WfpWaitNlClient @ 0x1C023D910
 * Callers:
 *     IPSecInitializeTaskOffloadModule @ 0x1C0223568 (IPSecInitializeTaskOffloadModule.c)
 *     IPSecUnInitAllModules @ 0x1C022853C (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C0234B74 (IPSecShutDownTunnelModule.c)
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
