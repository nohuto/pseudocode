/*
 * XREFs of NtfsCreateOrGetObjectId @ 0x1C0118FB8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C00064A8 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0009DB0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C0119384 (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C01195F8 (NtfsSetObjectIdInternal.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01DC33C (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsCreateOrGetObjectId(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r15
  __int64 v7; // r13
  UUID *v8; // r14
  __int64 v9; // rbx
  __int64 v10; // r12
  __int64 v11; // r9
  unsigned int ObjectIdInternal; // eax
  unsigned int v13; // ebx
  unsigned int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r8
  unsigned int v17; // ebx
  __int64 v19; // r8
  __int64 v20; // rcx
  int v21; // [rsp+40h] [rbp-A8h]
  unsigned int v22; // [rsp+44h] [rbp-A4h]
  __int64 v23; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-98h] BYREF
  __int64 v25; // [rsp+58h] [rbp-90h] BYREF
  __int64 v26; // [rsp+60h] [rbp-88h] BYREF
  _DWORD *v27; // [rsp+68h] [rbp-80h]
  UUID Uuid; // [rsp+70h] [rbp-78h] BYREF
  UUID v29; // [rsp+80h] [rbp-68h]
  UUID v30; // [rsp+90h] [rbp-58h]
  UUID v31; // [rsp+A0h] [rbp-48h]

  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v26,
                       &v25,
                       (__int64)&v23,
                       (__int64)&v24,
                       1)
     - 2 > 1 )
  {
    v17 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474201LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v17;
    v19 = 3474202LL;
LABEL_73:
    NtfsStatusTraceAndDebugInternal(0LL, v17, v19);
    return v17;
  }
  v6 = v24;
  if ( v24 && (*(_DWORD *)(v24 + 4) & 0x2000) != 0 )
  {
    v17 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474213LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v17;
    v19 = 3474214LL;
    goto LABEL_73;
  }
  v7 = v26;
  if ( !*(_QWORD *)(v26 + 160) )
  {
    v17 = -1073741156;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3474224LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v17;
    v19 = 3474225LL;
    goto LABEL_73;
  }
  v8 = (UUID *)*((_QWORD *)a2 + 3);
  if ( !v8 )
  {
    v20 = *((_QWORD *)a2 + 1);
    if ( !v20 )
    {
      v17 = -1073741592;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3474249LL);
      LOBYTE(v5) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, v5, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v19 = 3474250LL;
        goto LABEL_73;
      }
      return v17;
    }
    v8 = (*(_BYTE *)(v20 + 10) & 5) != 0
       ? *(UUID **)(v20 + 24)
       : (UUID *)MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v8 )
    {
      v17 = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 3474243LL);
      LOBYTE(v5) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, v5, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v17;
      v19 = 3474244LL;
      goto LABEL_73;
    }
  }
  if ( *(_DWORD *)(v4 + 8) >= 0x40u )
  {
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v6 + 100);
    v9 = v23;
    v10 = v25;
    NtfsAcquireFcbWithPaging(a1, v25, v23, 0);
    v27 = (_DWORD *)(v9 + 496);
    if ( (*(_DWORD *)(v9 + 496) & 0x10000) != 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_25:
        v21 = -1073741202;
        goto LABEL_39;
      }
      v15 = 3474285LL;
    }
    else
    {
      ObjectIdInternal = NtfsGetObjectIdInternal(a1);
      v13 = ObjectIdInternal;
      v21 = ObjectIdInternal;
      if ( ObjectIdInternal != -1073741072 )
      {
        if ( !ObjectIdInternal && RtlCompareMemory(&v8[1], P, 0x30uLL) == 48 )
        {
          if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v16 = 3474423LL;
LABEL_28:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, v16);
            }
LABEL_29:
            v21 = -1073741662;
            goto LABEL_39;
          }
          v8[1] = *(UUID *)(v7 + 4944);
          v8[2] = *v8;
          v13 = NtfsSetObjectIdExtendedInfoInternal(a1);
          v21 = v13;
          if ( !v13 )
          {
            _InterlockedOr((volatile signed __int32 *)(v6 + 4), 0x200000u);
            v13 = 0;
          }
        }
LABEL_11:
        if ( !v13 )
          *(_QWORD *)(*(_QWORD *)(a1 + 72) + 56LL) = 64LL;
        NtfsCleanupTransaction(a1, v13, 0);
LABEL_39:
        if ( (_BYTE)NtfsStatusDebugFlags && v21 )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v21, 3474468LL);
        v17 = v21;
        LOBYTE(v11) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, v21, v11, v21 >= 0);
        return v17;
      }
      v14 = 0;
      while ( 1 )
      {
        v22 = v14 + 1;
        NtfsPurgeFileRecordCache(a1);
        NtfsReleaseFcbWithPaging(a1, v10);
        ExUuidCreate(&Uuid);
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v10, v23, 0);
        if ( (*v27 & 0x10000) != 0 )
          break;
        v13 = NtfsGetObjectIdInternal(a1);
        v21 = v13;
        if ( v13 == -1073741072 )
        {
          if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
          {
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_29;
            v16 = 3474359LL;
            goto LABEL_28;
          }
          v29 = *(UUID *)(v7 + 4944);
          v30 = Uuid;
          v31 = (UUID)0LL;
          v13 = NtfsSetObjectIdInternal(a1, 1);
          v21 = v13;
          if ( !v13 )
          {
            *v8 = Uuid;
            v8[1] = v29;
            v8[2] = v30;
            v8[3] = v31;
            _InterlockedOr((volatile signed __int32 *)(v6 + 4), 0x200000u);
            v6 = v24;
            v10 = v25;
            v7 = v26;
            v13 = 0;
          }
        }
        if ( v13 == -1073741635 )
        {
          v14 = v22;
          if ( v22 <= 0x10 )
            continue;
        }
        goto LABEL_11;
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_25;
      v15 = 3474344LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v15);
    goto LABEL_25;
  }
  v17 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474259LL);
  LOBYTE(v5) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v19 = 3474260LL;
    goto LABEL_73;
  }
  return v17;
}
