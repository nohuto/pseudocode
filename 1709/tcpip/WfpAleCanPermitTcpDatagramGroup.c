/*
 * XREFs of WfpAleCanPermitTcpDatagramGroup @ 0x1C014E3F0
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C003CDF8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     InetInspectReceiveDatagram @ 0x1C0040F20 (InetInspectReceiveDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00578E0 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C00AB51C (AleEdgeIFsUpdateOriginalProfileId.c)
 *     AleGetCurrentAleLayerEpochUnsafe @ 0x1C014C31C (AleGetCurrentAleLayerEpochUnsafe.c)
 *     AleEdgeIFsLookupCachedAction @ 0x1C015887C (AleEdgeIFsLookupCachedAction.c)
 */

bool __fastcall WfpAleCanPermitTcpDatagramGroup(__int64 a1, __int16 a2, __int64 a3)
{
  __int64 v3; // rsi
  char v4; // bl
  int CurrentAleLayerEpochUnsafe; // r9d
  int v7; // edx
  __int64 v8; // rcx
  char v9; // r8
  char v11; // [rsp+50h] [rbp+8h] BYREF
  __int16 v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v3 = *(_QWORD *)(a3 + 56);
  v4 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 40) + 20LL) == 6 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x1000) == 0 )
      InitializeEndpointContextFromParentContext(a1);
    CurrentAleLayerEpochUnsafe = AleGetCurrentAleLayerEpochUnsafe(a1, (bool *)&v12);
    if ( !(_BYTE)v12 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v3 + 40) + 20LL) == 131 )
        v7 = 0;
      else
        v7 = *(_DWORD *)(v3 + 48);
      v8 = a1 + 272;
      if ( (*(_BYTE *)(a1 + 296) & 1) == 0 || (v9 = 1, v7 == *(_DWORD *)(a1 + 300)) )
        v9 = 0;
      if ( (*(_DWORD *)(a1 + 36) & 0x8000) != 0 && v7 && AleEdgeIFsUpdateOriginalProfileId(v8, v7) )
        _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFF7FFF);
      if ( !v9
        && ((*(_DWORD *)(a1 + 32) & 0x100000) != 0 || (*(_DWORD *)(a1 + 36) & 0x800) == 0)
        && (unsigned __int8)AleEdgeIFsLookupCachedAction(
                              v8,
                              a1,
                              *(_QWORD *)(v3 + 16),
                              1LL,
                              CurrentAleLayerEpochUnsafe,
                              &v11) )
      {
        return v11 == 1;
      }
    }
  }
  return v4;
}
