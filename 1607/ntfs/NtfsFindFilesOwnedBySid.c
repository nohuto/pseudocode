/*
 * XREFs of NtfsFindFilesOwnedBySid @ 0x1C01960E0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003E7DC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsIterateMft @ 0x1C00C40D0 (NtfsIterateMft.c)
 *     NtfsGetOwnerId @ 0x1C013A85C (NtfsGetOwnerId.c)
 *     NtfsGetCallersUserId @ 0x1C01ACBA0 (NtfsGetCallersUserId.c)
 */

__int64 __fastcall NtfsFindFilesOwnedBySid(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // r12
  __int64 v7; // r13
  volatile void *v9; // rcx
  SIZE_T v10; // rdx
  __int64 v11; // r8
  _DWORD *PoolWithTag; // r14
  int CallersUserId; // eax
  PACCESS_TOKEN PrimaryToken; // rcx
  unsigned int v15; // ebx
  char v16; // [rsp+40h] [rbp-A8h]
  signed __int32 v17; // [rsp+44h] [rbp-A4h]
  __int64 v18; // [rsp+48h] [rbp-A0h] BYREF
  PVOID P; // [rsp+50h] [rbp-98h]
  __int64 v20; // [rsp+58h] [rbp-90h] BYREF
  __int64 v21; // [rsp+60h] [rbp-88h] BYREF
  int v22; // [rsp+68h] [rbp-80h]
  unsigned int v23; // [rsp+6Ch] [rbp-7Ch]
  int OwnerId; // [rsp+70h] [rbp-78h]
  __int64 v25; // [rsp+74h] [rbp-74h]
  __int64 v26; // [rsp+80h] [rbp-68h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+88h] [rbp-60h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-40h] BYREF
  BOOLEAN IsAdmin; // [rsp+F8h] [rbp+10h]
  struct _ERESOURCE *v30; // [rsp+108h] [rbp+20h] BYREF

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
                       (__int64)&v20,
                       1) != 3
    || (v7 = v20) == 0 )
  {
    v15 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1199452LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1199453LL);
    goto LABEL_76;
  }
  if ( (*(_WORD *)(v20 + 104) & 0x208) != 0 || (*(_DWORD *)(v20 + 4) & 0x80u) == 0 )
  {
    NtfsAcquireSharedVcb(a1, v30, 1);
    v16 = 1;
    v9 = *(volatile void **)(v4 + 32);
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v9, *(unsigned int *)(v4 + 16), 4u);
      ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
    }
    else if ( v9 != (volatile void *)(((unsigned __int64)v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1199490LL;
        goto LABEL_62;
      }
      goto LABEL_63;
    }
    if ( (HIDWORD(v30->SystemResourcesList.Flink) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1199495LL);
      v17 = -1073741202;
      goto LABEL_64;
    }
    if ( !v30[1].ExclusiveWaiters )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 1199500LL);
      v17 = -1073741156;
      goto LABEL_64;
    }
    v10 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v10 >= 4 )
    {
      if ( (v30[42].SpinLock & 0x10) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x10Du, 1199517LL);
        v17 = 269;
        goto LABEL_64;
      }
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v10, 0x6646744Eu);
      P = PoolWithTag;
      memmove(PoolWithTag, (const void *)v6, *(unsigned int *)(v4 + 16));
      if ( *(_QWORD *)(v4 + 32) == ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
        && *(_QWORD *)(a2 + 112) == ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
        && *(_DWORD *)(v4 + 8) >= 8u
        && *PoolWithTag <= 1u
        && (unsigned __int64)RtlLengthSid((PSID)(v6 + 4)) + 4 <= *(unsigned int *)(v4 + 16)
        && (unsigned __int64)RtlLengthSid(PoolWithTag + 1) + 4 <= *(unsigned int *)(v4 + 16) )
      {
        if ( *PoolWithTag || (v18 = *(_QWORD *)(v7 + 184), (unsigned int)v18 < 5) )
        {
          WORD2(v18) = 0;
          LODWORD(v18) = 5;
        }
        v22 = *(_DWORD *)(v4 + 8);
        v21 = *(_QWORD *)(a2 + 112);
        v23 = 0;
        OwnerId = NtfsGetOwnerId(a1, PoolWithTag + 1, 0, 0LL);
        if ( OwnerId )
        {
          v25 = *(_QWORD *)(v26 + 8);
          ExReleaseResourceLite(v30 + 21);
          v16 = 0;
          if ( (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v4 + 1) != 4) && (*(_WORD *)(v7 + 104) & 0x208) == 0 )
          {
            CallersUserId = *(_DWORD *)(v7 + 92);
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
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1199663LL);
                v17 = -1073741790;
                goto LABEL_64;
              }
            }
          }
          v17 = NtfsIterateMft(
                  a1,
                  (__int64)v30,
                  &v18,
                  0LL,
                  (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsFindBySidWorker,
                  (__int64)&v21);
          *(_QWORD *)(a2 + 56) = v23;
          if ( v17 < 0 )
          {
            if ( (v17 != -1073741789 || !v23) && v17 != -1073741807 )
              goto LABEL_64;
            v17 = 0;
          }
          *(_QWORD *)(v20 + 184) = v18;
        }
        else
        {
          v17 = 0;
        }
LABEL_64:
        if ( v16 )
          ExReleaseResourceLite(v30 + 21);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( NtfsStatusDebugFlags && v17 )
          NtfsStatusTraceAndDebugInternal(a1, v17, 1199729LL);
        v15 = v17;
        LOBYTE(v5) = v17 >= 0;
LABEL_76:
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v15, 1u, v5);
        return v15;
      }
      if ( NtfsStatusDebugFlags )
      {
        v11 = 1199581LL;
        goto LABEL_62;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v11 = 1199506LL;
LABEL_62:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, v11);
    }
LABEL_63:
    v17 = -1073741592;
    goto LABEL_64;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1199466LL);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1199467LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
  return 3221225506LL;
}
