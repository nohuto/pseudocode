/*
 * XREFs of NtfsFindFilesOwnedBySid @ 0x1C019B6D0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003F3E0 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsIterateMft @ 0x1C00C1A30 (NtfsIterateMft.c)
 *     NtfsGetOwnerId @ 0x1C0112254 (NtfsGetOwnerId.c)
 */

__int64 __fastcall NtfsFindFilesOwnedBySid(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  int v5; // edi
  __int64 v6; // r12
  __int64 v7; // r9
  __int64 v8; // r13
  unsigned __int32 v9; // ebx
  int v10; // r8d
  volatile void *v11; // rcx
  SIZE_T v12; // rdx
  int v13; // r8d
  _DWORD *PoolWithTag; // rbx
  __int64 v15; // rbx
  char v17; // [rsp+40h] [rbp-78h]
  NTSTATUS v18; // [rsp+44h] [rbp-74h]
  PVOID P; // [rsp+48h] [rbp-70h]
  __int64 v20; // [rsp+50h] [rbp-68h] BYREF
  __int64 v21; // [rsp+58h] [rbp-60h] BYREF
  __int64 v22; // [rsp+60h] [rbp-58h] BYREF
  int v23; // [rsp+68h] [rbp-50h]
  unsigned int v24; // [rsp+6Ch] [rbp-4Ch]
  __int64 v26; // [rsp+74h] [rbp-44h]
  __int64 v27; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v28; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v29; // [rsp+D8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v6 = *(_QWORD *)(v4 + 32);
  P = 0LL;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v28,
                       &v20,
                       (__int64)&v21,
                       (__int64)&v29,
                       1) == 3 )
  {
    v8 = v29;
    if ( v29 )
    {
      if ( (*(_WORD *)(v29 + 104) & 0x208) == 0 && (*(_DWORD *)(v29 + 4) & 0x80u) != 0 )
      {
        v9 = -1073741790;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1198802);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v10 = 1198803;
LABEL_63:
          NtfsStatusTraceAndDebugInternal(a1, v9, v10);
          goto LABEL_64;
        }
        goto LABEL_64;
      }
      NtfsAcquireSharedVcb(a1, v28, 1);
      v17 = 1;
      v11 = *(volatile void **)(v4 + 32);
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForRead(v11, *(unsigned int *)(v4 + 16), 4u);
        ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
      }
      else if ( v11 != (volatile void *)(((unsigned __int64)v11 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
             || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v13 = 1198826;
          goto LABEL_49;
        }
        goto LABEL_50;
      }
      if ( (*(_DWORD *)(v28 + 4) & 1) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1198831);
        v18 = -1073741202;
        goto LABEL_51;
      }
      if ( !*(_QWORD *)(v28 + 144) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741156, 1198836);
        v18 = -1073741156;
        goto LABEL_51;
      }
      v12 = *(unsigned int *)(v4 + 16);
      if ( (unsigned int)v12 >= 4 )
      {
        if ( (*(_DWORD *)(v28 + 4456) & 0x10) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 269, 1198853);
          v18 = 269;
          goto LABEL_51;
        }
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v12, 0x6646744Eu);
        P = PoolWithTag;
        memmove(PoolWithTag, (const void *)v6, *(unsigned int *)(v4 + 16));
        if ( *(_QWORD *)(v4 + 32) == ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
          && *(_QWORD *)(a2 + 112) == ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
          && *(_DWORD *)(v4 + 8) >= 8u
          && *PoolWithTag <= 1u
          && (unsigned __int64)RtlLengthSid((PSID)(v6 + 4)) + 4 <= *(unsigned int *)(v4 + 16)
          && (unsigned __int64)RtlLengthSid(PoolWithTag + 1) + 4 <= *(unsigned int *)(v4 + 16) )
        {
          if ( *PoolWithTag || (v27 = *(_QWORD *)(v8 + 184), (unsigned int)v27 < 5) )
          {
            WORD2(v27) = 0;
            LODWORD(v27) = 5;
          }
          v23 = *(_DWORD *)(v4 + 8);
          v22 = *(_QWORD *)(a2 + 112);
          v24 = 0;
          if ( (unsigned int)NtfsGetOwnerId(a1, PoolWithTag + 1, 0, 0LL) )
          {
            v26 = *(_QWORD *)(v20 + 8);
            v15 = v28;
            ExReleaseResourceLite((PERESOURCE)(v28 + 2176));
            v17 = 0;
            v18 = NtfsIterateMft(
                    a1,
                    v15,
                    &v27,
                    0LL,
                    (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsFindBySidWorker,
                    (__int64)&v22);
            *(_QWORD *)(a2 + 56) = v24;
            if ( v18 < 0 )
            {
              if ( (v18 != -1073741789 || !v24) && v18 != -1073741807 )
                goto LABEL_51;
              v18 = 0;
            }
            *(_QWORD *)(v29 + 184) = v27;
          }
          else
          {
            v18 = 0;
          }
LABEL_51:
          if ( v17 )
            ExReleaseResourceLite((PERESOURCE)(v28 + 2176));
          if ( P )
            ExFreePoolWithTag(P, 0);
          if ( (_BYTE)NtfsStatusDebugFlags && v18 )
            NtfsStatusTraceAndDebugInternal(a1, v18, 1199030);
          v9 = v18;
          LOBYTE(v5) = v18 >= 0;
          goto LABEL_64;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v13 = 1198917;
          goto LABEL_49;
        }
      }
      else if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v13 = 1198842;
LABEL_49:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741592, v13);
      }
LABEL_50:
      v18 = -1073741592;
      goto LABEL_51;
    }
  }
  v9 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1198788);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v10 = 1198789;
    goto LABEL_63;
  }
LABEL_64:
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v9, v7, v5);
  return v9;
}
