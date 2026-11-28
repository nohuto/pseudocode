/*
 * XREFs of WfpAleInitializeEpochContext @ 0x1C003E14C
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0038CA8 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C003D8E0 (WfpAleEndpointCreationHandler.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     WfpUpdateConnectionContext @ 0x1C003F580 (WfpUpdateConnectionContext.c)
 *     WfpAleFastUdpInspection @ 0x1C0041200 (WfpAleFastUdpInspection.c)
 *     ProcessALEForTransportPacket @ 0x1C0042650 (ProcessALEForTransportPacket.c)
 *     WfpIsOffloadPossibleEx @ 0x1C004F1A0 (WfpIsOffloadPossibleEx.c)
 *     TcpBeginTcbSend @ 0x1C0051570 (TcpBeginTcbSend.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     WfpGetEpochContext @ 0x1C01430F4 (WfpGetEpochContext.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C0143344 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 */

__int64 __fastcall WfpAleInitializeEpochContext(__int16 a1, int a2, int a3, __int16 a4, int a5, __int64 a6)
{
  __int64 v6; // rbx
  __int64 v10; // rcx
  unsigned __int16 v11; // r14
  unsigned __int16 v12; // si
  __int64 v13; // rcx
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  const char *v19; // rdx

  v6 = 0LL;
  if ( a1 == 2 )
  {
    v10 = 12LL;
    v11 = 16;
    if ( a2 != 6 || (v12 = 20, a3) )
      v12 = 24;
  }
  else
  {
    v10 = 14LL;
    v11 = 18;
    if ( a2 != 6 || a3 )
      v12 = 26;
    else
      v12 = 22;
  }
  *(_WORD *)(a6 + 72) = a4;
  *(_DWORD *)(a6 + 48) = a5;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(v10, a6 + 16) )
    goto LABEL_35;
  v14 = 82;
  if ( a1 != 2 )
    v14 = 86;
  if ( !(unsigned int)KfdGetLayerUniFilterEpoch(v14, a6 + 56) )
  {
    v19 = "KfdGetLayerUniFilterEpochLocalIP";
    goto LABEL_37;
  }
  v15 = 83;
  if ( a1 != 2 )
    v15 = 87;
  if ( !(unsigned int)KfdGetLayerUniFilterEpoch(v15, a6 + 60) )
  {
    v19 = "KfdGetLayerUniFilterEpochRemoteIP";
    goto LABEL_37;
  }
  v16 = 84;
  if ( a1 != 2 )
    v16 = 88;
  if ( !(unsigned int)KfdGetLayerUniFilterEpoch(v16, a6 + 64) )
  {
    v19 = "KfdGetLayerUniFilterEpochLocalPort";
    goto LABEL_37;
  }
  v17 = 85;
  if ( a1 != 2 )
    v17 = 89;
  if ( !(unsigned int)KfdGetLayerUniFilterEpoch(v17, a6 + 68) )
  {
    v19 = "KfdGetLayerUniFilterEpochRemotePort";
    goto LABEL_37;
  }
  if ( !(unsigned int)KfdGetLayerCacheEpoch(v11, a6) || !(unsigned int)KfdGetLayerCacheEpoch(v12, a6 + 32) )
  {
LABEL_35:
    v19 = "KfdGetLayerCacheEpoch";
LABEL_37:
    v6 = WfpReportSysErrorAsNtStatus(v13, v19, 3221225473LL);
    goto LABEL_24;
  }
  if ( !(unsigned int)KfdGetOffloadEpoch(a6 + 76) || !(unsigned int)KfdGetOffloadEpoch(a6 + 80) )
  {
    v19 = "KfdGetOffloadEpoch";
    goto LABEL_37;
  }
  if ( a2 != 6 || a3 )
  {
    --*(_DWORD *)(a6 + 16);
    --*(_DWORD *)a6;
  }
  --*(_DWORD *)(a6 + 32);
  --*(_DWORD *)(a6 + 76);
  --*(_DWORD *)(a6 + 80);
  *(_QWORD *)(a6 + 24) = -1LL;
  *(_QWORD *)(a6 + 8) = -1LL;
  *(_QWORD *)(a6 + 40) = -1LL;
LABEL_24:
  if ( v6 )
    WfpReportError(v6, "WfpAleInitializeEpochContext");
  return v6;
}
