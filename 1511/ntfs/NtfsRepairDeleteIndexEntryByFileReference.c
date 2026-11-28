/*
 * XREFs of NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01BD964
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B7004 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTryOpenFcb @ 0x1C00C1F70 (NtfsTryOpenFcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsDeleteIndexEntry @ 0x1C00F4B20 (NtfsDeleteIndexEntry.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BF5DC (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteIndexEntryByFileReference(__int64 a1, _QWORD *a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r12
  PSLIST_ENTRY Scb; // r14
  char v8; // si
  char v9; // r13
  int v10; // eax
  __int64 v11; // rbx
  char v12; // r12
  bool v13; // zf
  char v15; // [rsp+40h] [rbp-C8h] BYREF
  char v16; // [rsp+41h] [rbp-C7h] BYREF
  char v17; // [rsp+42h] [rbp-C6h]
  char v18; // [rsp+43h] [rbp-C5h]
  __int64 v19[2]; // [rsp+48h] [rbp-C0h] BYREF
  PSLIST_ENTRY v20; // [rsp+58h] [rbp-B0h]
  _QWORD *v21; // [rsp+60h] [rbp-A8h]
  _QWORD *v22; // [rsp+68h] [rbp-A0h]
  int v23[20]; // [rsp+70h] [rbp-98h] BYREF

  v5 = (__int64)a3;
  v21 = a3;
  v22 = a2;
  v19[1] = a1;
  v19[0] = 0LL;
  Scb = 0LL;
  v20 = 0LL;
  v8 = 0;
  v17 = 0;
  v9 = 0;
  v15 = 0;
  v10 = NtfsTryOpenFcb(a1, *(_QWORD *)(a1 + 64), 12, v19, *a2);
  v11 = v19[0];
  if ( v10 >= 0 )
  {
    if ( (*(_DWORD *)(v19[0] + 4) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v19[0], 0LL, 0LL);
    if ( (*(_DWORD *)(v11 + 160) & 0x10000000) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3026047);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, v19[0], 3026047LL);
    }
    Scb = NtfsCreateScb(a1, v11, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v20 = Scb;
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    v8 = 1;
    v17 = 1;
    memset(v23, 0, 0x44uLL);
    LOBYTE(v23[16]) = 1;
    HIWORD(v23[16]) = 42;
    do
    {
      v16 = 0;
      NtfsDeleteIndexEntry(a1, (__int64)Scb, (__int64)v23, v5, 1, &v16);
      v12 = v16;
      v13 = v16 == 0;
      if ( v16 )
      {
        if ( a5 )
        {
          v9 = 1;
          v18 = 1;
          *(_DWORD *)(a5 + 12) |= 1u;
          *(_QWORD *)(a5 + 96) |= 0x200uLL;
          NtfsRepairLogAddMsg(a5, 26084LL, L"%I64x%I64x", *v21, *v22);
        }
        v13 = v12 == 0;
      }
      v5 = (__int64)v21;
    }
    while ( !v13 );
  }
  if ( v8 )
    NtfsReleaseFcb(a1, *((_QWORD *)&Scb[10].Next + 1));
  if ( v11 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 88) + 616LL));
    --*(_DWORD *)(v11 + 28);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 88) + 616LL));
    NtfsTeardownStructures(a1, v11, 0LL, 0, &v15);
    if ( !v15 )
      NtfsReleaseFcb(a1, v11);
  }
  return v9;
}
