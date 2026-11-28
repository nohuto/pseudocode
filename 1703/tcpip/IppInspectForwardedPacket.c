/*
 * XREFs of IppInspectForwardedPacket @ 0x1C013F1C0
 * Callers:
 *     WfpReinjectTunnelPacketFL @ 0x1C013C560 (WfpReinjectTunnelPacketFL.c)
 *     IppForwardPackets @ 0x1C01650B4 (IppForwardPackets.c)
 * Callees:
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0140774 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C0140980 (WfpNlShimInspectForwardDatagram.c)
 */

__int64 __fastcall IppInspectForwardedPacket(unsigned int a1, _QWORD *a2)
{
  unsigned __int16 v4; // di
  __int64 v5; // rcx
  bool v6; // si
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r9
  unsigned int v11; // eax
  unsigned int v12; // ebp
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF

  v4 = a1 != 0 ? 23 : 2;
  if ( a1 )
    v5 = 10LL;
  else
    v5 = 8LL;
  v6 = (unsigned int)KfdIsLayerEmpty(v5) != 0;
  if ( *(_DWORD *)(*(_QWORD *)(a2[2] + 40LL) + 20LL) == 131
    && (unsigned int)WfpNlShimDiscoverPhysicalNexthopInterface(a1, a2) == 259 )
  {
    return 3LL;
  }
  v8 = NetioLookupForwardFlow(&gFlowsMgr, v4, a2[4], a2[5], &v13);
  if ( v8 )
  {
    if ( v8 != -1073741275 )
      return 1LL;
    v10 = 0LL;
    v13 = 0LL;
  }
  else
  {
    v10 = v13;
  }
  LOBYTE(v9) = v6;
  v11 = WfpNlShimInspectForwardDatagram(a1, v9, a2, v10);
  v12 = v11;
  if ( !v6 && (!v11 || v11 == 3) )
  {
    if ( v13 )
      NetioRefreshFlow(&gFlowsMgr);
    else
      NetioCreateForwardFlow(&gFlowsMgr, v4, a2[4], a2[5], 60, 0LL, &v13);
  }
  if ( v13 )
    NetioReleaseFlow(&gFlowsMgr, &v13);
  *(_DWORD *)(a2[8] + 136LL) &= ~0x800000u;
  return v12;
}
