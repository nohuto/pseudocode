/*
 * XREFs of NtfsCreateUsnJournal @ 0x1C01B32B0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseAllResources @ 0x1C0022228 (NtfsReleaseAllResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsInitializeUsnJournal @ 0x1C0120A08 (NtfsInitializeUsnJournal.c)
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
  __int64 v14; // [rsp+48h] [rbp-60h] BYREF
  __int64 v15; // [rsp+50h] [rbp-58h] BYREF
  _OWORD v16[5]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v17; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 0;
  v16[0] = 0uLL;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v17, &v15, (__int64)&v14, (__int64)&v18, 1);
  if ( v18 && (*(_WORD *)(v18 + 104) & 0x200) != 0 )
  {
    v7 = v17;
    if ( (*(_DWORD *)(v17 + 4) & 0x2000000) != 0 )
    {
      v4 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1197917LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v4;
      v8 = 1197918LL;
      goto LABEL_57;
    }
    if ( !*(_QWORD *)(v17 + 96) )
    {
      v4 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 1197923LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v4;
      v8 = 1197924LL;
      goto LABEL_57;
    }
    if ( *(_DWORD *)(v5 + 16) < 0x10u )
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1197932LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v4;
      v8 = 1197933LL;
LABEL_57:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v8);
      return v4;
    }
    NtfsAcquireExclusiveVcb(a1, v17, 1);
    v9 = *(_DWORD *)(v7 + 4);
    if ( (v9 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 1197949LL);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1197949LL);
    }
    if ( (v9 & 0x100000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00002B7, 1197958LL);
      NtfsRaiseStatusInternal(a1, -1073741129, 0, 0, 1197958LL);
    }
    v10 = *(volatile void **)(v5 + 32);
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v10, *(unsigned int *)(v5 + 16), 4u);
    }
    else if ( v10 != (volatile void *)(((unsigned __int64)v10 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      v4 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 1197976LL);
      v7 = v17;
      goto LABEL_33;
    }
    v16[0] = *(_OWORD *)*(_QWORD *)(v5 + 32);
LABEL_33:
    NtfsInitializeUsnJournal(a1, v7, 1, 0, (__int64)v16);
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
      v4 = NtfsFlushVolume(a1, (_QWORD *)v7, 32LL);
      if ( v4 != -1073741432 && v4 != -1073741608 )
      {
        *(_DWORD *)(a1 + 8) &= ~0x10000u;
        ExReleaseResourceLite((PERESOURCE)(v7 + 2232));
        if ( NtfsStatusDebugFlags && v4 )
          NtfsStatusTraceAndDebugInternal(a1, v4, 1198105LL);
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
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1197911LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v8 = 1197912LL;
    goto LABEL_57;
  }
  return v4;
}
