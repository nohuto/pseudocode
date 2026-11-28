/*
 * XREFs of TxfFsctlRollforwardUndo @ 0x1C0047570
 * Callers:
 *     TxfFsctl @ 0x1C0141A24 (TxfFsctl.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfMakeRmLive @ 0x1C0127840 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C01291BC (TxfTransMgrCheckpoint.c)
 *     TxfRollforwardUndo @ 0x1C012D548 (TxfRollforwardUndo.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C013108C (TxfComputeTargetLsnsForCheckpoint.c)
 */

__int64 __fastcall TxfFsctlRollforwardUndo(__int64 a1, __int64 a2)
{
  const CLFS_LSN *v3; // rdi
  bool v4; // bl
  unsigned int RmLive; // [rsp+54h] [rbp-34h]
  _QWORD v7[6]; // [rsp+58h] [rbp-30h] BYREF
  CLFS_LSN v8; // [rsp+A0h] [rbp+18h] BYREF
  CLFS_LSN plsn1; // [rsp+A8h] [rbp+20h] BYREF

  v3 = *(const CLFS_LSN **)(a2 + 280);
  v7[1] = v3;
  v7[0] = CLFS_LSN_NULL_EXT;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741823, 2690671);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v3[3].ullOffset + 912), 1u);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)&v3[16].offset.cidContainer, 4, 4) == 1 )
  {
    if ( (v3[16].offset.idxRecord & 8) != 0 )
    {
      TxfComputeTargetLsnsForCheckpoint(v3, 1LL, v7, &v8);
      v4 = (*(_DWORD *)(a1 + 4) & 0x200) != 0;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      RmLive = TxfRollforwardUndo((int)v3);
      if ( !v4 )
        *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( !RmLive )
      {
        v3[16].offset.idxRecord &= ~2u;
        if ( _InterlockedCompareExchange((volatile signed __int32 *)&v3[16].offset.cidContainer, 4, 4) != 3 )
        {
          RmLive = TxfMakeRmLive(a1);
          if ( !RmLive )
          {
            TxfComputeTargetLsnsForCheckpoint(v3, 2LL, &plsn1, &v8);
            if ( ClfsLsnGreater(&plsn1, v3 + 51) || ClfsLsnGreater(&v8, v3 + 52) )
              TxfTransMgrCheckpoint(a1, (int)v3, (int)&plsn1, 0, 0LL, 0, 0LL, 1, 0, 0);
          }
        }
      }
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741436, 2690710);
      RmLive = -1073741436;
    }
  }
  else if ( _InterlockedCompareExchange((volatile signed __int32 *)&v3[16].offset.cidContainer, 4, 4) == 2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 1075380276, 2690694);
    RmLive = 1075380276;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103419, 2690699);
    RmLive = -1072103419;
  }
  ExReleaseResourceLite((PERESOURCE)(v3[3].ullOffset + 912));
  return RmLive;
}
