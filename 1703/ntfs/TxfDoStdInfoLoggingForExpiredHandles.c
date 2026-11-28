/*
 * XREFs of TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01F9F10
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C014BF58 (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     TxfLogFcbInfoRecord @ 0x1C0028978 (TxfLogFcbInfoRecord.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 */

__int64 __fastcall TxfDoStdInfoLoggingForExpiredHandles(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // r13
  char v6; // si
  _QWORD *v7; // rax
  _QWORD *v8; // r15
  __int64 v9; // r14
  __int64 v10; // r8
  __int64 v13; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  *(_QWORD *)(a1 + 360) = a2;
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), 0);
  v7 = (_QWORD *)(a2 + 192);
  v8 = *(_QWORD **)(a2 + 192);
  if ( v8 != v7 )
  {
    while ( 1 )
    {
      v4 = v8 - 9;
      ExAcquireResourceExclusiveLite((PERESOURCE)v8[8], 1u);
      v6 = 1;
      if ( v5 )
        ExReleaseResourceLite((PERESOURCE)v5[17]);
      if ( *((_WORD *)v4 + 72) && (*((_DWORD *)v4 + 1) & 0x10000) == 0 )
      {
        ExReleaseResourceLite((PERESOURCE)v4[17]);
        v9 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), (volatile signed __int32 *)v4[5], v4[1], 66, &v13);
        if ( *(_WORD *)(v9 + 172) > 1u )
          TxfLogFcbInfoRecord(a1, a2, v9, 0, 1);
        ExAcquireResourceExclusiveLite((PERESOURCE)v4[17], 1u);
        v6 = 1;
        *((_DWORD *)v4 + 1) |= 0x10000u;
        NtfsReleaseFcb(a1, v9, v10);
      }
      v8 = (_QWORD *)*v8;
      if ( v8 == (_QWORD *)(a2 + 192) )
        break;
      v5 = v4;
    }
  }
  if ( v6 )
    ExReleaseResourceLite((PERESOURCE)v4[17]);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2232LL));
  *(_QWORD *)(a1 + 360) = 0LL;
  return 0LL;
}
