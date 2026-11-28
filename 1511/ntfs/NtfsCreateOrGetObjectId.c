/*
 * XREFs of NtfsCreateOrGetObjectId @ 0x1C00EC4F0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005780 (NtfsCleanupTransaction.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000C620 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C00EC8A0 (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C00ECB08 (NtfsSetObjectIdInternal.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01AE03C (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsCreateOrGetObjectId(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r9
  __int64 v7; // r13
  __int64 v8; // r12
  UUID *v9; // r14
  __int64 v10; // rdi
  __int64 v11; // r9
  unsigned __int32 ObjectIdInternal; // eax
  unsigned int v13; // edi
  unsigned int v14; // eax
  __int64 v15; // rdi
  int v16; // r8d
  int v17; // r8d
  unsigned __int32 v18; // edi
  int v20; // r8d
  __int64 v21; // rcx
  NTSTATUS v22; // [rsp+40h] [rbp-A8h]
  unsigned int v23; // [rsp+44h] [rbp-A4h]
  int v24[2]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-98h] BYREF
  __int64 v26; // [rsp+58h] [rbp-90h] BYREF
  __int64 v27; // [rsp+60h] [rbp-88h] BYREF
  unsigned int v28; // [rsp+68h] [rbp-80h]
  UUID Uuid; // [rsp+70h] [rbp-78h] BYREF
  UUID v30; // [rsp+80h] [rbp-68h]
  UUID v31; // [rsp+90h] [rbp-58h]
  UUID v32; // [rsp+A0h] [rbp-48h]

  v4 = 0;
  v5 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v27, v24, (__int64)&v25, (__int64)&v26, 1)
     - 2 > 1 )
  {
    v18 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3474201);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v18;
    v20 = 3474202;
LABEL_73:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v20);
    return v18;
  }
  v7 = v26;
  if ( v26 && (*(_DWORD *)(v26 + 4) & 0x2000) != 0 )
  {
    v18 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3474213);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v18;
    v20 = 3474214;
    goto LABEL_73;
  }
  v8 = v27;
  if ( !*(_QWORD *)(v27 + 160) )
  {
    v18 = -1073741156;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741156, 3474224);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741156, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v18;
    v20 = 3474225;
    goto LABEL_73;
  }
  v9 = (UUID *)a2[3];
  if ( !v9 )
  {
    v21 = a2[1];
    if ( !v21 )
    {
      v18 = -1073741592;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741592, 3474249);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, v6, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v20 = 3474250;
        goto LABEL_73;
      }
      return v18;
    }
    v9 = (*(_BYTE *)(v21 + 10) & 5) != 0
       ? *(UUID **)(v21 + 24)
       : (UUID *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v9 )
    {
      v18 = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 3474243);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, v6, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v18;
      v20 = 3474244;
      goto LABEL_73;
    }
  }
  if ( *(_DWORD *)(v5 + 8) >= 0x40u )
  {
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v7 + 100);
    v10 = v25;
    NtfsAcquireFcbWithPaging(a1, *(__int64 *)v24, v25, 0);
    if ( (*(_DWORD *)(v10 + 496) & 0x10000) != 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_25:
        v22 = -1073741202;
        goto LABEL_39;
      }
      v16 = 3474285;
    }
    else
    {
      ObjectIdInternal = NtfsGetObjectIdInternal(a1);
      v13 = ObjectIdInternal;
      v22 = ObjectIdInternal;
      if ( ObjectIdInternal != -1073741072 )
      {
        if ( !ObjectIdInternal && RtlCompareMemory(&v9[1], &NtfsZeroExtendedInfo, 0x30uLL) == 48 )
        {
          if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v17 = 3474423;
LABEL_28:
              NtfsStatusTraceAndDebugInternal(0LL, -1073741662, v17);
            }
LABEL_29:
            v22 = -1073741662;
            goto LABEL_39;
          }
          v9[1] = *(UUID *)(v8 + 4888);
          v9[2] = *v9;
          v13 = NtfsSetObjectIdExtendedInfoInternal(a1);
          v22 = v13;
          if ( !v13 )
            *(_DWORD *)(v7 + 4) |= 0x200000u;
        }
LABEL_11:
        if ( !v13 )
          *(_QWORD *)(*(_QWORD *)(a1 + 72) + 56LL) = 64LL;
        NtfsCleanupTransaction(a1, v13, 0);
LABEL_39:
        if ( (_BYTE)NtfsStatusDebugFlags && v22 )
          NtfsStatusTraceAndDebugInternal(a1, v22, 3474468);
        v18 = v22;
        LOBYTE(v4) = v22 >= 0;
        LOBYTE(v11) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v22, v11, v4);
        return v18;
      }
      v14 = 0;
      while ( 1 )
      {
        v23 = v14 + 1;
        v28 = v14 + 1;
        NtfsPurgeFileRecordCache(a1);
        v15 = *(_QWORD *)v24;
        NtfsReleaseFcbWithPaging(a1, *(__int64 *)v24);
        ExUuidCreate(&Uuid);
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v15, v25, 0);
        if ( (*(_DWORD *)(v25 + 496) & 0x10000) != 0 )
          break;
        v13 = NtfsGetObjectIdInternal(a1);
        v22 = v13;
        if ( v13 == -1073741072 )
        {
          if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
          {
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_29;
            v17 = 3474359;
            goto LABEL_28;
          }
          v30 = *(UUID *)(v8 + 4888);
          v31 = Uuid;
          v32 = (UUID)0LL;
          v13 = NtfsSetObjectIdInternal(a1, v24[0], 1);
          v22 = v13;
          if ( !v13 )
          {
            *v9 = Uuid;
            v9[1] = v30;
            v9[2] = v31;
            v9[3] = v32;
            *(_DWORD *)(v7 + 4) |= 0x200000u;
          }
        }
        if ( v13 == -1073741635 )
        {
          v14 = v23;
          if ( v23 <= 0x10 )
            continue;
        }
        goto LABEL_11;
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_25;
      v16 = 3474344;
    }
    NtfsStatusTraceAndDebugInternal(0LL, -1073741202, v16);
    goto LABEL_25;
  }
  v18 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3474259);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v20 = 3474260;
    goto LABEL_73;
  }
  return v18;
}
