/*
 * XREFs of WfpDestroyNextHopCtxt @ 0x1C013C350
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C013B840 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013C3D4 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 * Callees:
 *     IpNlpDereferenceNextHop @ 0x1C002C260 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 */

unsigned __int64 __fastcall WfpDestroyNextHopCtxt(int a1, __int64 **a2)
{
  __int64 *v2; // rbx
  __int64 v5; // r8
  __int64 v6; // rax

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
  v6 = v2[9];
  if ( v6 )
  {
    *(_DWORD *)(v6 + 140) = a1;
    NetioDereferenceNetBufferList(v2[9], 0LL, v5);
  }
  return WfpPoolFree((void **)a2);
}
