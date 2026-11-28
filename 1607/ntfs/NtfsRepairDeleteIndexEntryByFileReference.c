/*
 * XREFs of NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01BBFEC
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B5478 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDeleteIndexEntry @ 0x1C00A5664 (NtfsDeleteIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsTryOpenFcb @ 0x1C00C4610 (NtfsTryOpenFcb.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BDC38 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteIndexEntryByFileReference(_QWORD *a1, _QWORD *a2, _QWORD *a3, __int64 a4, __int64 a5)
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
  _QWORD *v20; // [rsp+58h] [rbp-B0h]
  PSLIST_ENTRY v21; // [rsp+60h] [rbp-A8h]
  _QWORD *v22; // [rsp+68h] [rbp-A0h]
  _WORD v23[34]; // [rsp+70h] [rbp-98h] BYREF

  v5 = (__int64)a3;
  v20 = a3;
  v22 = a2;
  v19[1] = (__int64)a1;
  v19[0] = 0LL;
  Scb = 0LL;
  v21 = 0LL;
  v8 = 0;
  v17 = 0;
  v9 = 0;
  v15 = 0;
  v10 = NtfsTryOpenFcb((__int64)a1, a1[8], 12, v19, *a2);
  v11 = v19[0];
  if ( v10 >= 0 )
  {
    if ( (*(_DWORD *)(v19[0] + 4) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk((__int64)a1, 0, 0, v19[0], 0LL, 0LL);
    if ( (*(_DWORD *)(v11 + 160) & 0x10000000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 3026183LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, 0, v19[0], 3026183LL);
    }
    Scb = NtfsCreateScb((__int64)a1, v11, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v21 = Scb;
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    v8 = 1;
    v17 = 1;
    memset(v23, 0, sizeof(v23));
    LOBYTE(v23[32]) = 1;
    v23[33] = 42;
    do
    {
      v16 = 0;
      NtfsDeleteIndexEntry((__int64)a1, (__int64)Scb, (int)v23, v5, 1, &v16);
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
          NtfsRepairLogAddMsg(a5, 26084LL, L"%I64x%I64x", *v20, *v22);
        }
        v13 = v12 == 0;
      }
      v5 = (__int64)v20;
    }
    while ( !v13 );
  }
  if ( v8 )
    NtfsReleaseFcb((__int64)a1, *((_QWORD *)&Scb[10].Next + 1));
  if ( v11 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 88) + 624LL));
    --*(_DWORD *)(v11 + 28);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v11 + 88) + 624LL));
    NtfsTeardownStructures((__int64)a1, v11, 0LL, 0, &v15);
    if ( !v15 )
      NtfsReleaseFcb((__int64)a1, v11);
  }
  return v9;
}
