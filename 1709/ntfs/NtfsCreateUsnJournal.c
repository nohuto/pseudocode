/*
 * XREFs of NtfsCreateUsnJournal @ 0x1C01C663C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsReleaseAllResources @ 0x1C001756C (NtfsReleaseAllResources.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeUsnJournal @ 0x1C00A7FBC (NtfsInitializeUsnJournal.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsCreateUsnJournal(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // r14
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // r8
  int v9; // eax
  volatile void *v10; // rcx
  char v11; // r14
  __int64 v12; // r9
  __int64 v15; // [rsp+50h] [rbp-58h] BYREF
  __int64 v16; // [rsp+58h] [rbp-50h] BYREF
  _OWORD v17[4]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v19; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 0;
  v17[0] = 0uLL;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v19, &v16, (__int64)&v15, (__int64)&v20, 1);
  if ( v20 && (*(_WORD *)(v20 + 104) & 0x200) != 0 )
  {
    v7 = v19;
    if ( (*(_DWORD *)(v19 + 4) & 0x2000000) != 0 )
    {
      v4 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1198000LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v6, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v4;
      v8 = 1198001LL;
      goto LABEL_57;
    }
    if ( !*(_QWORD *)(v19 + 96) )
    {
      v4 = -1073741156;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1198006LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, v6, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v4;
      v8 = 1198007LL;
      goto LABEL_57;
    }
    if ( *(_DWORD *)(v5 + 16) < 0x10u )
    {
      v4 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1198015LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v4;
      v8 = 1198016LL;
LABEL_57:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v8);
      return v4;
    }
    NtfsAcquireExclusiveVcb(a1, v19, 1);
    v9 = *(_DWORD *)(v7 + 4);
    if ( (v9 & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1198032LL);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1198032LL);
    }
    if ( (v9 & 0x100000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226167LL, 1198041LL);
      NtfsRaiseStatusInternal(a1, -1073741129, 0, 0, 1198041LL);
    }
    v10 = *(volatile void **)(v5 + 32);
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v10, *(unsigned int *)(v5 + 16), 4u);
    }
    else if ( v10 != (volatile void *)(((unsigned __int64)v10 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      v4 = -1073741592;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1198059LL);
      v7 = v19;
      goto LABEL_33;
    }
    v17[0] = *(_OWORD *)*(_QWORD *)(v5 + 32);
LABEL_33:
    NtfsInitializeUsnJournal((_QWORD *)a1, v7, 1, 0, (__int64)v17);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseAllResources(a1);
    ExReleaseResourceLite((PERESOURCE)(v7 + 2232));
    v11 = 0;
    *(_DWORD *)(a1 + 8) |= 0x10000u;
    while ( 1 )
    {
      if ( (v4 == -1073741432 || v4 == -1073741608) && v11 )
      {
        ExReleaseResourceLite((PERESOURCE)(v7 + 2232));
        v11 = 0;
      }
      if ( v4 == -1073741432 )
        break;
      if ( v4 == -1073741608 )
        goto LABEL_41;
LABEL_43:
      if ( !v11 )
      {
        NtfsAcquireExclusiveVcb(a1, v7, 1);
        v11 = 1;
      }
      v4 = NtfsFlushVolume((_DWORD *)a1, v7, 0x20u);
      if ( v4 != -1073741432 && v4 != -1073741608 )
      {
        *(_DWORD *)(a1 + 8) &= ~0x10000u;
        ExReleaseResourceLite((PERESOURCE)(v7 + 2232));
        if ( (_BYTE)NtfsStatusDebugFlags && v4 )
          NtfsStatusTraceAndDebugInternal(a1, v4, 1198188LL);
        LOBYTE(v12) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v4, v12, (v4 & 0x80000000) == 0);
        return v4;
      }
    }
    NtfsCheckpointForLogFileFull(a1);
LABEL_41:
    if ( a1 )
      NtfsPreRequestProcessingExtend(a1, v4);
    goto LABEL_43;
  }
  v4 = -1073741790;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1197994LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v6, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v8 = 1197995LL;
    goto LABEL_57;
  }
  return v4;
}
