/*
 * XREFs of NtfsIsVolumeDirty @ 0x1C0105494
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsIsVolumeDirty(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r14
  _DWORD *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // rcx
  int v12; // eax
  int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v18; // rcx
  unsigned __int32 v19; // edi
  int v20; // r8d
  __int64 v21; // r9
  _QWORD v22[19]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v23; // [rsp+F8h] [rbp+10h]

  v6 = a2[23];
  v7 = (_DWORD *)a2[3];
  if ( !v7 )
  {
    v18 = a2[1];
    if ( !v18 )
    {
      v19 = -1073741592;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741592, 1196787);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v19;
      v20 = 1196788;
      goto LABEL_44;
    }
    if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
      v7 = *(_DWORD **)(v18 + 24);
    else
      v7 = MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v7 )
    {
      v19 = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1196781);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v19;
      v20 = 1196782;
      goto LABEL_44;
    }
  }
  if ( *(_DWORD *)(v6 + 8) < 4u )
  {
    v19 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1196798);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v19;
    v20 = 1196799;
    goto LABEL_44;
  }
  *v7 = 0;
  v8 = *(_QWORD *)(v6 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 176);
    v11 = *(_QWORD *)(v8 + 32);
    if ( !v11 )
    {
LABEL_32:
      v19 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1196813);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v19;
      v20 = 1196814;
      goto LABEL_44;
    }
    v12 = *(unsigned __int8 *)(v11 + 88);
  }
  else
  {
    v12 = 1;
    v10 = v23;
  }
  if ( v12 != 4 )
    goto LABEL_32;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v9 + 168), v9, 0);
  if ( (*(_DWORD *)(v9 + 496) & 0x10000) != 0 )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168));
    v19 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 1196830);
    LOBYTE(v21) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, v21, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v19;
    v20 = 1196831;
LABEL_44:
    NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
    return v19;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v10 + 6816), 1u);
  memset(v22, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL) + 8LL),
          112,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v22) )
  {
    NtfsAttachCorruption_BadFRS(
      a1,
      2,
      1196859,
      v13,
      *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1060012433BLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1196859);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL),
      1196859LL);
  }
  v14 = v22[0] + *(unsigned __int16 *)(v22[0] + 20LL);
  if ( (*(_DWORD *)(v10 + 6924) & 7) != 0 )
    *v7 |= 1u;
  if ( (*(_BYTE *)(v14 + 10) & 4) != 0 )
    *v7 |= 2u;
  a2[7] = 4LL;
  ExReleaseResourceLite((PERESOURCE)(v10 + 6816));
  NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168));
  NtfsCleanupAttributeContext(v15, v22);
  LOBYTE(v16) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, v16, 1);
  return 0LL;
}
