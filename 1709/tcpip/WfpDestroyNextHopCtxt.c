/*
 * XREFs of WfpDestroyNextHopCtxt @ 0x1C01446BC
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0143BB4 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0144744 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     IpNlpDereferenceNextHop @ 0x1C0052FA0 (IpNlpDereferenceNextHop.c)
 */

unsigned __int64 __fastcall WfpDestroyNextHopCtxt(int a1, __int64 **a2)
{
  __int64 *v2; // rbx
  __int64 v5; // rax

  v2 = *a2;
  IpNlpDereferenceNextHop(**a2);
  if ( *((_DWORD *)v2 + 21) )
  {
    WfpAleDecrementWaitRef(v2[11] + 104);
  }
  else
  {
    IppDereferenceInterface((PVOID)v2[17]);
    IppDereferenceInterface((PVOID)v2[19]);
  }
  v5 = v2[9];
  if ( v5 )
  {
    *(_DWORD *)(v5 + 140) = a1;
    NetioDereferenceNetBufferList(v2[9], 0LL);
  }
  return WfpPoolFree((void **)a2);
}
