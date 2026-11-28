/*
 * XREFs of WfpAleInitializeEpochContext @ 0x1C00134D0
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0010518 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C0012890 (WfpAleEndpointCreationHandler.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0013160 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleFastUdpInspection @ 0x1C0013980 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     WfpUpdateConnectionContext @ 0x1C0015564 (WfpUpdateConnectionContext.c)
 *     ProcessALEForTransportPacket @ 0x1C0016CB0 (ProcessALEForTransportPacket.c)
 *     WfpIsOffloadPossibleEx @ 0x1C002E110 (WfpIsOffloadPossibleEx.c)
 *     WfpReevaluateIPsecOffload @ 0x1C00B7518 (WfpReevaluateIPsecOffload.c)
 *     WfpGetEpochContext @ 0x1C013B054 (WfpGetEpochContext.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C013B2A4 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 */

__int64 __fastcall WfpAleInitializeEpochContext(__int16 a1, int a2, __int64 a3, __int16 a4, int a5, __int64 a6)
{
  int v6; // r13d
  __int64 v9; // rcx
  unsigned __int16 v10; // si
  unsigned __int16 v11; // r15
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 result; // rax
  const char *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rbx

  v6 = a3;
  if ( a1 == 2 )
  {
    v9 = 12LL;
    v10 = 16;
    if ( a2 != 6 || (_DWORD)a3 )
      v11 = 24;
    else
      v11 = 20;
  }
  else
  {
    v9 = 14LL;
    v10 = 18;
    if ( a2 != 6 || (_DWORD)a3 )
      v11 = 26;
    else
      v11 = 22;
  }
  *(_WORD *)(a6 + 72) = a4;
  *(_DWORD *)(a6 + 48) = a5;
  if ( (unsigned int)KfdGetLayerCacheEpoch(v9, a6 + 16, a3) )
  {
    v13 = 82;
    if ( a1 != 2 )
      v13 = 86;
    if ( (unsigned int)KfdGetLayerUniFilterEpoch(v13, a6 + 56) )
    {
      v14 = 83;
      if ( a1 != 2 )
        v14 = 87;
      if ( (unsigned int)KfdGetLayerUniFilterEpoch(v14, a6 + 60) )
      {
        v15 = 84;
        if ( a1 != 2 )
          v15 = 88;
        if ( (unsigned int)KfdGetLayerUniFilterEpoch(v15, a6 + 64) )
        {
          v16 = 85;
          if ( a1 != 2 )
            v16 = 89;
          if ( (unsigned int)KfdGetLayerUniFilterEpoch(v16, a6 + 68) )
          {
            if ( (unsigned int)KfdGetLayerCacheEpoch(v10, a6, v17) )
            {
              if ( (unsigned int)KfdGetLayerCacheEpoch(v11, a6 + 32, v18) )
              {
                if ( (unsigned int)KfdGetOffloadEpoch(a6 + 76) && (unsigned int)KfdGetOffloadEpoch(a6 + 80) )
                {
                  if ( a2 != 6 || v6 )
                  {
                    --*(_DWORD *)(a6 + 16);
                    --*(_DWORD *)a6;
                  }
                  --*(_DWORD *)(a6 + 32);
                  --*(_DWORD *)(a6 + 76);
                  --*(_DWORD *)(a6 + 80);
                  result = 0LL;
                  *(_QWORD *)(a6 + 24) = -1LL;
                  *(_QWORD *)(a6 + 8) = -1LL;
                  *(_QWORD *)(a6 + 40) = -1LL;
                  return result;
                }
                v20 = "KfdGetOffloadEpoch";
              }
              else
              {
                v20 = "KfdGetLayerCacheEpoch";
              }
            }
            else
            {
              v20 = "KfdGetLayerCacheEpoch";
            }
          }
          else
          {
            v20 = "KfdGetLayerUniFilterEpochRemotePort";
          }
        }
        else
        {
          v20 = "KfdGetLayerUniFilterEpochLocalPort";
        }
      }
      else
      {
        v20 = "KfdGetLayerUniFilterEpochRemoteIP";
      }
    }
    else
    {
      v20 = "KfdGetLayerUniFilterEpochLocalIP";
    }
  }
  else
  {
    v20 = "KfdGetLayerCacheEpoch";
  }
  v21 = WfpReportSysErrorAsNtStatus(v12, v20, 3221225473LL);
  v22 = v21;
  if ( v21 )
    WfpReportError(v21, "WfpAleInitializeEpochContext");
  return v22;
}
