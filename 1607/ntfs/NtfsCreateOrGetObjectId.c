/*
 * XREFs of NtfsCreateOrGetObjectId @ 0x1C00F8EBC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001AAD0 (NtfsReleaseFcbWithPaging.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C00F9288 (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C010BD2C (NtfsSetObjectIdInternal.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01AA35C (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsCreateOrGetObjectId(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r13
  __int64 v7; // r12
  UUID *v8; // r14
  int v9; // edi
  unsigned __int32 ObjectIdInternal; // eax
  unsigned int v11; // edi
  unsigned int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r8
  unsigned __int32 v16; // edi
  __int64 v18; // r8
  __int64 v19; // rcx
  signed __int32 v20; // [rsp+40h] [rbp-A8h]
  unsigned int v21; // [rsp+44h] [rbp-A4h]
  int v22[2]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-98h] BYREF
  __int64 v24; // [rsp+58h] [rbp-90h] BYREF
  __int64 v25; // [rsp+60h] [rbp-88h] BYREF
  _DWORD *v26; // [rsp+68h] [rbp-80h]
  UUID Uuid; // [rsp+70h] [rbp-78h] BYREF
  UUID v28; // [rsp+80h] [rbp-68h]
  UUID v29; // [rsp+90h] [rbp-58h]
  UUID v30; // [rsp+A0h] [rbp-48h]

  v4 = 0;
  v5 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v25, v22, (__int64)&v23, (__int64)&v24, 1)
     - 2 > 1 )
  {
    v16 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3474201LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v18 = 3474202LL;
LABEL_73:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v18);
    return v16;
  }
  v6 = v24;
  if ( v24 && (*(_DWORD *)(v24 + 4) & 0x2000) != 0 )
  {
    v16 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3474213LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v18 = 3474214LL;
    goto LABEL_73;
  }
  v7 = v25;
  if ( !*(_QWORD *)(v25 + 160) )
  {
    v16 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 3474224LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v18 = 3474225LL;
    goto LABEL_73;
  }
  v8 = (UUID *)*((_QWORD *)a2 + 3);
  if ( !v8 )
  {
    v19 = *((_QWORD *)a2 + 1);
    if ( !v19 )
    {
      v16 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 3474249LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v18 = 3474250LL;
        goto LABEL_73;
      }
      return v16;
    }
    v8 = (*(_BYTE *)(v19 + 10) & 5) != 0
       ? *(UUID **)(v19 + 24)
       : (UUID *)MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v8 )
    {
      v16 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 3474243LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v16;
      v18 = 3474244LL;
      goto LABEL_73;
    }
  }
  if ( *(_DWORD *)(v5 + 8) >= 0x40u )
  {
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v6 + 100);
    v9 = v22[0];
    NtfsAcquireFcbWithPaging(a1, *(__int64 *)v22, v23, 0);
    v26 = (_DWORD *)(v23 + 496);
    if ( (*(_DWORD *)(v23 + 496) & 0x10000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_25:
        v20 = -1073741202;
        goto LABEL_39;
      }
      v14 = 3474285LL;
    }
    else
    {
      ObjectIdInternal = NtfsGetObjectIdInternal(a1, v9);
      v11 = ObjectIdInternal;
      v20 = ObjectIdInternal;
      if ( ObjectIdInternal != -1073741072 )
      {
        if ( !ObjectIdInternal && RtlCompareMemory(&v8[1], &NtfsZeroExtendedInfo, 0x30uLL) == 48 )
        {
          if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v15 = 3474423LL;
LABEL_28:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, v15);
            }
LABEL_29:
            v20 = -1073741662;
            goto LABEL_39;
          }
          v8[1] = *(UUID *)(v7 + 4896);
          v8[2] = *v8;
          v11 = NtfsSetObjectIdExtendedInfoInternal(a1);
          v20 = v11;
          if ( !v11 )
          {
            _InterlockedOr((volatile signed __int32 *)(v6 + 4), 0x200000u);
            v11 = 0;
          }
        }
LABEL_11:
        if ( !v11 )
          *(_QWORD *)(*(_QWORD *)(a1 + 72) + 56LL) = 64LL;
        NtfsCleanupTransaction(a1, v11, 0);
LABEL_39:
        if ( NtfsStatusDebugFlags && v20 )
          NtfsStatusTraceAndDebugInternal(a1, v20, 3474468LL);
        v16 = v20;
        LOBYTE(v4) = v20 >= 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, v20, 1u, v4);
        return v16;
      }
      v12 = 0;
      while ( 1 )
      {
        v21 = v12 + 1;
        NtfsPurgeFileRecordCache(a1);
        v13 = *(_QWORD *)v22;
        NtfsReleaseFcbWithPaging(a1, *(__int64 *)v22);
        ExUuidCreate(&Uuid);
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v13, v23, 0);
        if ( (*v26 & 0x10000) != 0 )
          break;
        v11 = NtfsGetObjectIdInternal(a1, v13);
        v20 = v11;
        if ( v11 == -1073741072 )
        {
          if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_29;
            v15 = 3474359LL;
            goto LABEL_28;
          }
          v28 = *(UUID *)(v7 + 4896);
          v29 = Uuid;
          v30 = (UUID)0LL;
          v11 = NtfsSetObjectIdInternal(a1, v22[0], 1);
          v20 = v11;
          if ( !v11 )
          {
            *v8 = Uuid;
            v8[1] = v28;
            v8[2] = v29;
            v8[3] = v30;
            _InterlockedOr((volatile signed __int32 *)(v6 + 4), 0x200000u);
            v6 = v24;
            v7 = v25;
            v11 = 0;
          }
        }
        if ( v11 == -1073741635 )
        {
          v12 = v21;
          if ( v21 <= 0x10 )
            continue;
        }
        goto LABEL_11;
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v14 = 3474344LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v14);
    goto LABEL_25;
  }
  v16 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3474259LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v18 = 3474260LL;
    goto LABEL_73;
  }
  return v16;
}
