/*
 * XREFs of IppInspectAcquireNexthopInterface @ 0x1C015FDB4
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C003B1C0 (WfpIsOffloadPossibleEx.c)
 *     WfpAleStreamLayerChanged @ 0x1C007CB20 (WfpAleStreamLayerChanged.c)
 * Callees:
 *     IpNlpGetNextHopFromPath @ 0x1C0016F60 (IpNlpGetNextHopFromPath.c)
 *     IpNlpDereferenceNextHop @ 0x1C003CEE0 (IpNlpDereferenceNextHop.c)
 */

__int64 __fastcall IppInspectAcquireNexthopInterface(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 NextHopFromPath; // rax

  v3 = 0LL;
  NextHopFromPath = IpNlpGetNextHopFromPath(a1);
  if ( NextHopFromPath )
  {
    v3 = *(_QWORD *)(NextHopFromPath + 8);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 144));
    if ( a2 )
      *a2 = NextHopFromPath;
    else
      IpNlpDereferenceNextHop(NextHopFromPath);
  }
  return v3;
}
