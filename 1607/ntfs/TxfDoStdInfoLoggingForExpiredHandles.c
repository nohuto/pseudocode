/*
 * XREFs of TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01E93B0
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C01F719C (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C00408BC (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     TxfLogFcbInfoRecord @ 0x1C0046D58 (TxfLogFcbInfoRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 */

__int64 __fastcall TxfDoStdInfoLoggingForExpiredHandles(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rdi
  _DWORD *Fcb; // r14
  char v6; // si
  char v7; // r15
  unsigned int v8; // r12d
  _QWORD **v9; // r13
  _QWORD *v10; // r12
  _QWORD *v12; // [rsp+38h] [rbp-50h]
  int v13; // [rsp+98h] [rbp+10h]
  int v14; // [rsp+A0h] [rbp+18h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+A8h] [rbp+20h] BYREF

  v13 = a2;
  v4 = 0LL;
  v12 = 0LL;
  Fcb = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v14 = 0;
  *(_QWORD *)(a1 + 360) = a2;
  NtfsAcquireSharedVcb(a1, *(struct _ERESOURCE **)(a1 + 64), 0);
  v9 = (_QWORD **)(a2 + 192);
  if ( *v9 != v9 )
  {
    v10 = *v9;
    while ( 1 )
    {
      v4 = v10 - 9;
      ExAcquireResourceExclusiveLite((PERESOURCE)v10[8], 1u);
      v6 = 1;
      if ( v12 )
        ExReleaseResourceLite((PERESOURCE)v12[17]);
      if ( *((_WORD *)v4 + 72) && (*((_DWORD *)v4 + 1) & 0x10000) == 0 )
      {
        ExReleaseResourceLite((PERESOURCE)v4[17]);
        v6 = 0;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
        v7 = 1;
        Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), (volatile signed __int32 *)v4[5], v4[1], 2, (char *)&SearchResult);
        NtfsAcquireExclusiveFcbHoldingFcbTable(a1, (__int64)Fcb);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 624LL));
        if ( *((_WORD *)Fcb + 86) > 1u )
        {
          TxfLogFcbInfoRecord(a1, v13, (__int64)Fcb, 0, 1, (__int64)&v14);
          if ( v14 < 0 )
          {
LABEL_12:
            v8 = v14;
            break;
          }
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)v4[17], 1u);
        v6 = 1;
        *((_DWORD *)v4 + 1) |= 0x10000u;
        NtfsReleaseFcb(a1, (__int64)Fcb);
        v7 = 0;
      }
      v10 = (_QWORD *)*v10;
      if ( v10 == v9 )
        goto LABEL_12;
      v12 = v4;
    }
  }
  if ( v6 )
    ExReleaseResourceLite((PERESOURCE)v4[17]);
  if ( v7 )
    NtfsReleaseFcb(a1, (__int64)Fcb);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2184LL));
  *(_QWORD *)(a1 + 360) = 0LL;
  return v8;
}
