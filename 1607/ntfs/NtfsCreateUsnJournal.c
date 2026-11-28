/*
 * XREFs of NtfsCreateUsnJournal @ 0x1C0194650
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseAllResources @ 0x1C001C128 (NtfsReleaseAllResources.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsInitializeUsnJournal @ 0x1C0120350 (NtfsInitializeUsnJournal.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01A8EB4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsCreateUsnJournal(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // r14
  struct _ERESOURCE *v6; // r15
  __int64 v7; // r8
  int Flink_high; // eax
  volatile void *v9; // rcx
  char v10; // r14
  __int64 v12; // [rsp+48h] [rbp-60h] BYREF
  __int64 v13; // [rsp+50h] [rbp-58h] BYREF
  __m128i v14; // [rsp+58h] [rbp-50h] BYREF
  struct _ERESOURCE *v15; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v16; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 0;
  v14.m128i_i64[0] = 0LL;
  v14.m128i_i64[1] = 0LL;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v15, &v13, (__int64)&v12, (__int64)&v16, 1);
  if ( v16 && (*(_WORD *)(v16 + 104) & 0x200) != 0 )
  {
    v6 = v15;
    if ( (HIDWORD(v15->SystemResourcesList.Flink) & 0x2000000) != 0 )
    {
      v4 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1197879LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v4;
      v7 = 1197880LL;
      goto LABEL_57;
    }
    if ( !v15->SpinLock )
    {
      v4 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 1197885LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v4;
      v7 = 1197886LL;
      goto LABEL_57;
    }
    if ( *(_DWORD *)(v5 + 16) < 0x10u )
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1197894LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v4;
      v7 = 1197895LL;
LABEL_57:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v7);
      return v4;
    }
    NtfsAcquireExclusiveVcb(a1, v15, 1);
    Flink_high = HIDWORD(v6->SystemResourcesList.Flink);
    if ( (Flink_high & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 1197911LL);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1197911LL);
    }
    if ( (Flink_high & 0x100000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00002B7, 1197920LL);
      NtfsRaiseStatusInternal(a1, -1073741129, 0, 0, 1197920LL);
    }
    v9 = *(volatile void **)(v5 + 32);
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v9, *(unsigned int *)(v5 + 16), 4u);
    }
    else if ( v9 != (volatile void *)(((unsigned __int64)v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      v4 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 1197938LL);
      v6 = v15;
      goto LABEL_33;
    }
    v14 = *(__m128i *)*(_QWORD *)(v5 + 32);
LABEL_33:
    NtfsInitializeUsnJournal((_QWORD *)a1, (__int64)v6, 1, 0, &v14);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseAllResources(a1);
    ExReleaseResourceLite(v6 + 21);
    v10 = 0;
    *(_DWORD *)(a1 + 8) |= 0x10000u;
    while ( 1 )
    {
      if ( (v4 == -1073741432 || v4 == -1073741608) && v10 )
      {
        ExReleaseResourceLite(v6 + 21);
        v10 = 0;
      }
      if ( v4 == -1073741432 )
        break;
      if ( v4 == -1073741608 )
        goto LABEL_41;
LABEL_43:
      if ( !v10 )
      {
        NtfsAcquireExclusiveVcb(a1, v6, 1);
        v10 = 1;
      }
      v4 = NtfsFlushVolume((_DWORD *)a1, (__int64)v6, 32);
      if ( v4 != -1073741432 && v4 != -1073741608 )
      {
        *(_DWORD *)(a1 + 8) &= ~0x10000u;
        ExReleaseResourceLite(v6 + 21);
        if ( NtfsStatusDebugFlags && v4 )
          NtfsStatusTraceAndDebugInternal(a1, v4, 1198067LL);
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v4, a2 != 0, (v4 & 0x80000000) == 0);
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
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1197873LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v7 = 1197874LL;
    goto LABEL_57;
  }
  return v4;
}
