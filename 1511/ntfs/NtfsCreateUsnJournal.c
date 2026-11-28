/*
 * XREFs of NtfsCreateUsnJournal @ 0x1C019A504
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseAllResources @ 0x1C00176A4 (NtfsReleaseAllResources.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsInitializeUsnJournal @ 0x1C010E7D8 (NtfsInitializeUsnJournal.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsCreateUsnJournal(_DWORD *a1, __int64 a2)
{
  unsigned __int32 v4; // esi
  __int64 v5; // r14
  __int64 v6; // r9
  __int64 v7; // r15
  int v8; // r8d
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
  a1[2] |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject((int)a1, *(_QWORD *)(v5 + 48), (__int64)&v17, &v15, (__int64)&v14, (__int64)&v18, 1);
  if ( v18 && (*(_WORD *)(v18 + 104) & 0x200) != 0 )
  {
    v7 = v17;
    if ( (*(_DWORD *)(v17 + 4) & 0x2000000) != 0 )
    {
      v4 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741662, 1197218);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741662, v6, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v4;
      v8 = 1197219;
      goto LABEL_57;
    }
    if ( !*(_QWORD *)(v17 + 96) )
    {
      v4 = -1073741156;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741156, 1197224);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741156, v6, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v4;
      v8 = 1197225;
      goto LABEL_57;
    }
    if ( *(_DWORD *)(v5 + 16) < 0x10u )
    {
      v4 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1197233);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v6, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v4;
      v8 = 1197234;
LABEL_57:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v8);
      return v4;
    }
    NtfsAcquireExclusiveVcb((__int64)a1, v17, 1);
    v9 = *(_DWORD *)(v7 + 4);
    if ( (v9 & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741202, 1197250);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 1197250LL);
    }
    if ( (v9 & 0x100000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741129, 1197259);
      NtfsRaiseStatusInternal((__int64)a1, -1073741129, 0, 0, 1197259LL);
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
        NtfsStatusTraceAndDebugInternal(0LL, -1073741592, 1197277);
      v7 = v17;
      goto LABEL_33;
    }
    v16[0] = *(_OWORD *)*(_QWORD *)(v5 + 32);
LABEL_33:
    NtfsInitializeUsnJournal((__int64)a1, v7, 1, 0, (__int64)v16);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsReleaseAllResources((__int64)a1);
    ExReleaseResourceLite((PERESOURCE)(v7 + 2176));
    v11 = 0;
    a1[2] |= 0x10000u;
    while ( 1 )
    {
      if ( (v4 == -1073741432 || v4 == -1073741608) && v11 )
      {
        ExReleaseResourceLite((PERESOURCE)(v7 + 2176));
        v11 = 0;
      }
      if ( v4 == -1073741432 )
        break;
      if ( v4 == -1073741608 )
        goto LABEL_41;
LABEL_43:
      if ( !v11 )
      {
        NtfsAcquireExclusiveVcb((__int64)a1, v7, 1);
        v11 = 1;
      }
      v4 = NtfsFlushVolume(a1, v7, 32LL);
      if ( v4 != -1073741432 && v4 != -1073741608 )
      {
        a1[2] &= ~0x10000u;
        ExReleaseResourceLite((PERESOURCE)(v7 + 2176));
        if ( (_BYTE)NtfsStatusDebugFlags && v4 )
          NtfsStatusTraceAndDebugInternal((__int64)a1, v4, 1197406);
        LOBYTE(v12) = a2 != 0;
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v4, v12, (v4 & 0x80000000) == 0);
        return v4;
      }
    }
    NtfsCheckpointForLogFileFull((__int64)a1);
LABEL_41:
    if ( a1 )
      NtfsPreRequestProcessingExtend((__int64)a1, v4);
    goto LABEL_43;
  }
  v4 = -1073741790;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741790, 1197212);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, v6, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v8 = 1197213;
    goto LABEL_57;
  }
  return v4;
}
