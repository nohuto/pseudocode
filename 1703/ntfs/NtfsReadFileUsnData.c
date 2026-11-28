/*
 * XREFs of NtfsReadFileUsnData @ 0x1C00B26E4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00418F4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsReadUsnWorker @ 0x1C00B2950 (NtfsReadUsnWorker.c)
 */

__int64 __fastcall NtfsReadFileUsnData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  unsigned __int16 v7; // cx
  __int64 v8; // r13
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // r14
  int v12; // eax
  unsigned int v13; // r8d
  __int64 v14; // r8
  volatile void *v15; // rcx
  int v16; // r14d
  __int64 v17; // r9
  unsigned int v18; // r14d
  __int64 v20; // r8
  volatile void *v21; // rcx
  unsigned __int16 *v22; // rax
  int v23; // [rsp+30h] [rbp-98h]
  signed __int32 UsnWorker; // [rsp+30h] [rbp-98h]
  __int16 v25; // [rsp+38h] [rbp-90h]
  __int64 v26; // [rsp+48h] [rbp-80h]
  __int64 v27; // [rsp+E0h] [rbp+18h]

  v6 = 0;
  v23 = 0;
  v7 = 2;
  v25 = 2;
  *(_DWORD *)(a1 + 8) |= 1u;
  v8 = *(_QWORD *)(a2 + 184);
  v9 = *(_QWORD *)(v8 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v9 + 32);
    v27 = v11;
    v26 = *(_QWORD *)(v10 + 168);
    if ( !v11 )
    {
LABEL_28:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1199835LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v20 = 1199836LL;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v20);
      return 3221225485LL;
    }
    v12 = *(unsigned __int8 *)(v11 + 88);
  }
  else
  {
    v11 = 0LL;
    v27 = 0LL;
    v12 = 1;
  }
  if ( (unsigned int)(v12 - 2) > 1 )
    goto LABEL_28;
  if ( *(_DWORD *)(v8 + 16) < 4u )
    goto LABEL_6;
  v21 = *(volatile void **)(v8 + 32);
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v21, *(unsigned int *)(v8 + 16), 4u);
  }
  else if ( v21 != (volatile void *)(((unsigned __int64)v21 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 1199861LL);
    v23 = -1073741592;
    goto LABEL_41;
  }
  v22 = *(unsigned __int16 **)(v8 + 32);
  v7 = v22[1];
  v25 = v7;
  if ( *v22 > v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1199876LL);
    v23 = -1073741811;
LABEL_41:
    v7 = v25;
    v11 = v27;
    goto LABEL_52;
  }
  if ( *v22 > 3u || v7 < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1199886LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1199887LL);
    return 3221225485LL;
  }
LABEL_52:
  if ( v23 >= 0 )
  {
LABEL_6:
    v13 = *(_DWORD *)(v8 + 8);
    if ( v13 < 0x40 || v7 >= 3u && v13 < 0x50 )
    {
      v18 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1199910LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1199911LL);
      return v18;
    }
    if ( !v11 || (*(_DWORD *)(v11 + 4) & 0x2000) == 0 )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 168), v10, 0);
      if ( (*(_DWORD *)(v10 + 496) & 0x10000) != 0 )
      {
        v16 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1199948LL);
        UsnWorker = -1073741202;
        goto LABEL_22;
      }
      v15 = *(volatile void **)(a2 + 112);
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForWrite(v15, *(unsigned int *)(v8 + 8), 4u);
      }
      else if ( v15 != (volatile void *)(((unsigned __int64)v15 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 1199974LL);
        UsnWorker = -1073741592;
        goto LABEL_18;
      }
      UsnWorker = NtfsReadUsnWorker(a1, v26);
LABEL_18:
      v16 = UsnWorker;
LABEL_22:
      NtfsReleaseFcb(a1, *(_QWORD *)(v10 + 168), v14);
      if ( v16 >= 0 )
        *(_QWORD *)(a2 + 56) = 0LL;
      if ( NtfsStatusDebugFlags )
      {
        if ( UsnWorker )
          NtfsStatusTraceAndDebugInternal(a1, UsnWorker, 1200006LL);
      }
      v18 = UsnWorker;
      LOBYTE(v6) = UsnWorker >= 0;
      LOBYTE(v17) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, UsnWorker, v17, v6);
      return v18;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1199922LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v20 = 1199923LL;
    goto LABEL_32;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, v23, 1199897LL);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v23, a4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v23, 1199898LL);
  return (unsigned int)v23;
}
