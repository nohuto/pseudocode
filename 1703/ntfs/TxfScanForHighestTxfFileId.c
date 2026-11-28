/*
 * XREFs of TxfScanForHighestTxfFileId @ 0x1C0144790
 * Callers:
 *     TxfRollforwardUndo @ 0x1C01342D8 (TxfRollforwardUndo.c)
 *     TxfMakeRmLive @ 0x1C0143D38 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFindHighestIndexEntry @ 0x1C01448D4 (NtfsFindHighestIndexEntry.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01EEA30 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall TxfScanForHighestTxfFileId(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  unsigned __int8 v6; // al
  __int64 v8; // [rsp+48h] [rbp-40h]
  __int64 v9; // [rsp+50h] [rbp-38h] BYREF
  __int16 v10; // [rsp+58h] [rbp-30h] BYREF
  __int16 v11; // [rsp+5Ah] [rbp-2Eh]
  __int64 v12; // [rsp+60h] [rbp-28h]

  v4 = 0;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL), *(_QWORD *)(a2 + 80), 0);
  NtfsFindHighestIndexEntry(a1, *(_QWORD *)(a2 + 80));
  if ( v8 )
  {
    v6 = *(_BYTE *)(v8 + 80);
    if ( v6 )
    {
      v11 = 2 * v6;
      v10 = v11;
      v12 = v8 + 82;
      v4 = TxfConvertMungedNameToTxfFileId(0LL, &v10, &v9);
      if ( *(_QWORD *)(a2 + 688) < v9 )
      {
        v4 = -1072103376;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 2558487LL);
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 2584, "Status", -1072103376);
      }
    }
    else
    {
      *(_QWORD *)(a2 + 688) = 0LL;
    }
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL), v5);
  return v4;
}
