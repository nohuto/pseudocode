/*
 * XREFs of NtfsReadFileUsnData @ 0x1C00D947C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003F3E0 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsReadUsnWorker @ 0x1C00D96E0 (NtfsReadUsnWorker.c)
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
  volatile void *v14; // rcx
  int v15; // r14d
  __int64 v16; // r9
  unsigned int v17; // r14d
  int v19; // r8d
  volatile void *v20; // rcx
  unsigned __int16 *v21; // rax
  NTSTATUS v22; // [rsp+30h] [rbp-98h]
  NTSTATUS UsnWorker; // [rsp+30h] [rbp-98h]
  __int16 v24; // [rsp+34h] [rbp-94h]
  __int64 v25; // [rsp+48h] [rbp-80h]
  __int64 v26; // [rsp+E0h] [rbp+18h]

  v6 = 0;
  v22 = 0;
  v7 = 2;
  v24 = 2;
  *(_DWORD *)(a1 + 8) |= 1u;
  v8 = *(_QWORD *)(a2 + 184);
  v9 = *(_QWORD *)(v8 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v9 + 32);
    v26 = v11;
    v25 = *(_QWORD *)(v10 + 168);
    if ( !v11 )
    {
LABEL_28:
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1199107);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v19 = 1199108;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v19);
      return 3221225485LL;
    }
    v12 = *(unsigned __int8 *)(v11 + 88);
  }
  else
  {
    v11 = 0LL;
    v26 = 0LL;
    v12 = 1;
  }
  if ( (unsigned int)(v12 - 2) > 1 )
    goto LABEL_28;
  if ( *(_DWORD *)(v8 + 16) < 4u )
    goto LABEL_6;
  v20 = *(volatile void **)(v8 + 32);
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v20, *(unsigned int *)(v8 + 16), 4u);
  }
  else if ( v20 != (volatile void *)(((unsigned __int64)v20 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741592, 1199133);
    v22 = -1073741592;
    goto LABEL_41;
  }
  v21 = *(unsigned __int16 **)(v8 + 32);
  v7 = v21[1];
  v24 = v7;
  if ( *v21 > v7 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1199148);
    v22 = -1073741811;
LABEL_41:
    v7 = v24;
    v11 = v26;
    goto LABEL_52;
  }
  if ( *v21 > 3u || v7 < 2u )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1199158);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1199159);
    return 3221225485LL;
  }
LABEL_52:
  if ( v22 >= 0 )
  {
LABEL_6:
    v13 = *(_DWORD *)(v8 + 8);
    if ( v13 < 0x40 || v7 >= 3u && v13 < 0x50 )
    {
      v17 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1199182);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1199183);
      return v17;
    }
    if ( !v11 || (*(_DWORD *)(v11 + 4) & 0x2000) == 0 )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 168), v10, 0);
      if ( (*(_DWORD *)(v10 + 496) & 0x10000) != 0 )
      {
        v15 = -1073741202;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1199220);
        UsnWorker = -1073741202;
        goto LABEL_22;
      }
      v14 = *(volatile void **)(a2 + 112);
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForWrite(v14, *(unsigned int *)(v8 + 8), 4u);
      }
      else if ( v14 != (volatile void *)(((unsigned __int64)v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741592, 1199246);
        UsnWorker = -1073741592;
        goto LABEL_18;
      }
      UsnWorker = NtfsReadUsnWorker(a1, v25);
LABEL_18:
      v15 = UsnWorker;
LABEL_22:
      NtfsReleaseFcb(a1, *(_QWORD *)(v10 + 168));
      if ( v15 >= 0 )
        *(_QWORD *)(a2 + 56) = 0LL;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        if ( UsnWorker )
          NtfsStatusTraceAndDebugInternal(a1, UsnWorker, 1199278);
      }
      v17 = UsnWorker;
      LOBYTE(v6) = UsnWorker >= 0;
      LOBYTE(v16) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, UsnWorker, v16, v6);
      return v17;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1199194);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v19 = 1199195;
    goto LABEL_32;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, v22, 1199169);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v22, a4, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v22, 1199170);
  return (unsigned int)v22;
}
