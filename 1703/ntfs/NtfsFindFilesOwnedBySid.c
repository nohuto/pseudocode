/*
 * XREFs of NtfsFindFilesOwnedBySid @ 0x1C01B4DC0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00418F4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C00A04D4 (NtfsIterateMft.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsEffectiveMode @ 0x1C00F9040 (NtfsEffectiveMode.c)
 *     NtfsGetOwnerId @ 0x1C012033C (NtfsGetOwnerId.c)
 *     NtfsGetCallersUserId @ 0x1C01CB0E4 (NtfsGetCallersUserId.c)
 */

__int64 __fastcall NtfsFindFilesOwnedBySid(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  int v5; // edi
  __int64 v6; // r12
  __int64 v7; // r9
  __int64 v8; // r15
  volatile void *v10; // rcx
  SIZE_T v11; // rdx
  __int64 v12; // r8
  _DWORD *PoolWithTag; // rbx
  int CallersUserId; // eax
  PACCESS_TOKEN PrimaryToken; // rcx
  unsigned int v16; // ebx
  char v17; // [rsp+40h] [rbp-A8h]
  signed __int32 v18; // [rsp+44h] [rbp-A4h]
  __int64 v19; // [rsp+48h] [rbp-A0h] BYREF
  PVOID P; // [rsp+50h] [rbp-98h]
  _QWORD v21[2]; // [rsp+58h] [rbp-90h] BYREF
  int v22; // [rsp+68h] [rbp-80h]
  unsigned int v23; // [rsp+6Ch] [rbp-7Ch]
  int OwnerId; // [rsp+70h] [rbp-78h]
  __int64 v25; // [rsp+74h] [rbp-74h]
  __int64 v26; // [rsp+80h] [rbp-68h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+88h] [rbp-60h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-40h] BYREF
  BOOLEAN IsAdmin; // [rsp+F8h] [rbp+10h]
  __int64 v30; // [rsp+108h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v6 = *(_QWORD *)(v4 + 32);
  P = 0LL;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v30,
                       &v26,
                       (__int64)&v28,
                       (__int64)v21,
                       1) != 3
    || (v8 = v21[0]) == 0 )
  {
    v16 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1199486LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1199487LL);
    goto LABEL_75;
  }
  if ( (*(_WORD *)(v21[0] + 104LL) & 0x208) != 0 || (*(_DWORD *)(v21[0] + 4LL) & 0x80u) == 0 )
  {
    NtfsAcquireSharedVcb(a1, v30, 1);
    v17 = 1;
    v10 = *(volatile void **)(v4 + 32);
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v10, *(unsigned int *)(v4 + 16), 4u);
      ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
    }
    else if ( v10 != (volatile void *)(((unsigned __int64)v10 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1199524LL;
        goto LABEL_61;
      }
      goto LABEL_62;
    }
    if ( (*(_DWORD *)(v30 + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1199529LL);
      v18 = -1073741202;
      goto LABEL_63;
    }
    if ( !*(_QWORD *)(v30 + 144) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 1199534LL);
      v18 = -1073741156;
      goto LABEL_63;
    }
    v11 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v11 >= 4 )
    {
      if ( (*(_DWORD *)(v30 + 4512) & 0x10) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x10Du, 1199551LL);
        v18 = 269;
        goto LABEL_63;
      }
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v11, 0x6646744Eu);
      P = PoolWithTag;
      memmove(PoolWithTag, (const void *)v6, *(unsigned int *)(v4 + 16));
      if ( *(_QWORD *)(v4 + 32) == ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
        && *(_QWORD *)(a2 + 112) == ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
        && *(_DWORD *)(v4 + 8) >= 8u
        && *PoolWithTag <= 1u
        && (unsigned __int64)RtlLengthSid((PSID)(v6 + 4)) + 4 <= *(unsigned int *)(v4 + 16)
        && (unsigned __int64)RtlLengthSid(PoolWithTag + 1) + 4 <= *(unsigned int *)(v4 + 16) )
      {
        if ( *PoolWithTag || (v19 = *(_QWORD *)(v8 + 184), (unsigned int)v19 < 5) )
        {
          WORD2(v19) = 0;
          LODWORD(v19) = 5;
        }
        v22 = *(_DWORD *)(v4 + 8);
        v21[1] = *(_QWORD *)(a2 + 112);
        v23 = 0;
        OwnerId = NtfsGetOwnerId(a1, PoolWithTag + 1, 0, 0LL);
        if ( OwnerId )
        {
          v25 = *(_QWORD *)(v26 + 8);
          ExReleaseResourceLite((PERESOURCE)(v30 + 2232));
          v17 = 0;
          if ( (unsigned __int8)NtfsEffectiveMode(a2) == 1 && (*(_WORD *)(v8 + 104) & 0x208) == 0 )
          {
            CallersUserId = *(_DWORD *)(v8 + 92);
            if ( !CallersUserId )
              CallersUserId = NtfsGetCallersUserId(a1);
            if ( OwnerId != CallersUserId )
            {
              SeCaptureSubjectContext(&SubjectContext);
              PrimaryToken = SubjectContext.PrimaryToken;
              if ( SubjectContext.ClientToken )
                PrimaryToken = SubjectContext.ClientToken;
              IsAdmin = SeTokenIsAdmin(PrimaryToken);
              SeReleaseSubjectContext(&SubjectContext);
              if ( !IsAdmin )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1199692LL);
                v18 = -1073741790;
                goto LABEL_63;
              }
            }
          }
          v18 = NtfsIterateMft(a1, v30, &v19);
          *(_QWORD *)(a2 + 56) = v23;
          if ( v18 < 0 )
          {
            if ( (v18 != -1073741789 || !v23) && v18 != -1073741807 )
              goto LABEL_63;
            v18 = 0;
          }
          *(_QWORD *)(v21[0] + 184LL) = v19;
        }
        else
        {
          v18 = 0;
        }
LABEL_63:
        if ( v17 )
          ExReleaseResourceLite((PERESOURCE)(v30 + 2232));
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( NtfsStatusDebugFlags && v18 )
          NtfsStatusTraceAndDebugInternal(a1, v18, 1199758LL);
        v16 = v18;
        LOBYTE(v5) = v18 >= 0;
LABEL_75:
        LOBYTE(v7) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v16, v7, v5);
        return v16;
      }
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1199615LL;
        goto LABEL_61;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v12 = 1199540LL;
LABEL_61:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, v12);
    }
LABEL_62:
    v18 = -1073741592;
    goto LABEL_63;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1199500LL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1199501LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v7, 0);
  return 3221225506LL;
}
