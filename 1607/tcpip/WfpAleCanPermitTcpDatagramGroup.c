/*
 * XREFs of WfpAleCanPermitTcpDatagramGroup @ 0x1C001D700
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002B0F4 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     InetInspectReceiveDatagram @ 0x1C0030710 (InetInspectReceiveDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00453A0 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     AleEdgeIFsLookupCachedAction @ 0x1C001D93C (AleEdgeIFsLookupCachedAction.c)
 *     AleGetCurrentAleLayerEpochUnsafe @ 0x1C001DA10 (AleGetCurrentAleLayerEpochUnsafe.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C014EE50 (AleEdgeIFsUpdateOriginalProfileId.c)
 */

bool __fastcall WfpAleCanPermitTcpDatagramGroup(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  char v4; // bl
  __int64 v6; // r8
  __int64 CurrentAleLayerEpochUnsafe; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v11; // [rsp+50h] [rbp+8h] BYREF
  __int16 v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v3 = *(_QWORD *)(a3 + 56);
  v4 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 40) + 20LL) == 6 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x1000) == 0 )
      InitializeEndpointContextFromParentContext(a1, a2);
    CurrentAleLayerEpochUnsafe = (unsigned int)AleGetCurrentAleLayerEpochUnsafe(a1, &v12);
    if ( !(_BYTE)v12 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v3 + 40) + 20LL) == 131 )
        v8 = 0LL;
      else
        v8 = *(unsigned int *)(v3 + 48);
      v9 = a1 + 272;
      if ( (*(_BYTE *)(a1 + 296) & 1) == 0 || (LOBYTE(v6) = 1, (_DWORD)v8 == *(_DWORD *)(a1 + 300)) )
        LOBYTE(v6) = 0;
      if ( (*(_DWORD *)(a1 + 36) & 0x8000) != 0
        && (_DWORD)v8
        && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(v9, v8, v6, CurrentAleLayerEpochUnsafe) )
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFF7FFF);
      }
      if ( !(_BYTE)v6
        && ((*(_DWORD *)(a1 + 32) & 0x100000) != 0 || (*(_DWORD *)(a1 + 36) & 0x800) == 0)
        && (unsigned __int8)AleEdgeIFsLookupCachedAction(
                              v9,
                              a1,
                              *(_QWORD *)(v3 + 16),
                              1,
                              CurrentAleLayerEpochUnsafe,
                              (__int64)&v11) )
      {
        return v11 == 1;
      }
    }
  }
  return v4;
}
