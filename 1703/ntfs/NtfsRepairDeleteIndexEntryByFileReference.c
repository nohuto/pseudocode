/*
 * XREFs of NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01D91D0
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsTryOpenFcb @ 0x1C00BE8F0 (NtfsTryOpenFcb.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E11EC (NtfsDeleteIndexEntry.c)
 *     NtfsRepairLogAddMsg @ 0x1C01DAE74 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteIndexEntryByFileReference(__int64 a1, _QWORD *a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r15
  PSLIST_ENTRY Scb; // r14
  char v9; // r12
  __int64 v10; // r8
  __int64 v11; // rdi
  char v12; // r15
  bool v13; // zf
  __int64 v14; // r8
  char v16; // [rsp+40h] [rbp-D8h] BYREF
  char v17; // [rsp+41h] [rbp-D7h] BYREF
  __int16 v18; // [rsp+42h] [rbp-D6h]
  __int64 v19[3]; // [rsp+48h] [rbp-D0h] BYREF
  _QWORD *v20; // [rsp+60h] [rbp-B8h]
  PSLIST_ENTRY v21; // [rsp+68h] [rbp-B0h]
  int v22; // [rsp+70h] [rbp-A8h]
  int v23[20]; // [rsp+80h] [rbp-98h] BYREF

  v5 = (__int64)a3;
  v20 = a3;
  v19[2] = a1;
  v19[0] = 0LL;
  Scb = 0LL;
  v21 = 0LL;
  v9 = 0;
  v18 = 0;
  v16 = 0;
  v22 = NtfsTryOpenFcb(a1, *(struct _ERESOURCE **)(a1 + 64), 12, v19, *a2);
  v11 = v19[0];
  if ( v22 >= 0 )
  {
    if ( (*(_DWORD *)(v19[0] + 4) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v19[0], 0LL, 0LL);
    if ( (*(_DWORD *)(v11 + 160) & 0x10000000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 3026039LL);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, v19[0], 3026039LL);
    }
    Scb = NtfsCreateScb(a1, v11, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v21 = Scb;
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    v9 = 1;
    HIBYTE(v18) = 1;
    memset(v23, 0, 0x44uLL);
    LOBYTE(v23[16]) = 1;
    HIWORD(v23[16]) = 42;
    do
    {
      v17 = 0;
      NtfsDeleteIndexEntry(a1, (__int64)Scb, (__int64)v23, v5, 1, &v17);
      v12 = v17;
      v13 = v17 == 0;
      if ( v17 )
      {
        if ( a5 )
        {
          LOBYTE(v18) = 1;
          *(_DWORD *)(a5 + 12) |= 1u;
          *(_QWORD *)(a5 + 96) |= 0x200uLL;
          NtfsRepairLogAddMsg(a5, 26084LL, L"%I64x%I64x", *v20, *a2);
        }
        v13 = v12 == 0;
      }
      v5 = (__int64)v20;
    }
    while ( !v13 );
  }
  if ( v9 )
    NtfsReleaseFcb(a1, *((_QWORD *)&Scb[10].Next + 1), v10);
  if ( v11 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 88) + 624LL), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 28));
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v11 + 88) + 624LL));
    NtfsTeardownStructures(a1, v19[0], 0LL, 0, &v16);
    if ( !v16 )
      NtfsReleaseFcb(a1, v19[0], v14);
  }
  return v18;
}
