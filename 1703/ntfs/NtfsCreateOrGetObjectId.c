/*
 * XREFs of NtfsCreateOrGetObjectId @ 0x1C00AA8B0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0008EC0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C00A9064 (NtfsSetObjectIdInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C00AAC80 (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C01C89C8 (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsCreateOrGetObjectId(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r9
  __int64 v7; // r13
  __int64 v8; // r12
  UUID *v9; // r14
  __int64 v10; // r9
  unsigned __int32 ObjectIdInternal; // eax
  unsigned int v12; // edi
  unsigned int v13; // eax
  __int64 v14; // rdi
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  unsigned __int32 v18; // edi
  __int64 v20; // r8
  __int64 v21; // rcx
  signed __int32 v22; // [rsp+40h] [rbp-A8h]
  unsigned int v23; // [rsp+44h] [rbp-A4h]
  __int64 v24; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-98h] BYREF
  __int64 v26; // [rsp+58h] [rbp-90h] BYREF
  __int64 v27; // [rsp+60h] [rbp-88h] BYREF
  _DWORD *v28; // [rsp+68h] [rbp-80h]
  UUID Uuid; // [rsp+70h] [rbp-78h] BYREF
  UUID v30; // [rsp+80h] [rbp-68h]
  UUID v31; // [rsp+90h] [rbp-58h]
  UUID v32; // [rsp+A0h] [rbp-48h]

  v4 = 0;
  v5 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v27,
                       &v24,
                       (__int64)&v25,
                       (__int64)&v26,
                       1)
     - 2 > 1 )
  {
    v18 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3474201LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v20 = 3474202LL;
LABEL_73:
    NtfsStatusTraceAndDebugInternal(0LL, v18, v20);
    return v18;
  }
  v7 = v26;
  if ( v26 && (*(_DWORD *)(v26 + 4) & 0x2000) != 0 )
  {
    v18 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3474213LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v20 = 3474214LL;
    goto LABEL_73;
  }
  v8 = v27;
  if ( !*(_QWORD *)(v27 + 160) )
  {
    v18 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000029C, 3474224LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v18;
    v20 = 3474225LL;
    goto LABEL_73;
  }
  v9 = (UUID *)*((_QWORD *)a2 + 3);
  if ( !v9 )
  {
    v21 = *((_QWORD *)a2 + 1);
    if ( !v21 )
    {
      v18 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 3474249LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, v6, 0);
      if ( NtfsStatusDebugFlags )
      {
        v20 = 3474250LL;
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
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 3474243LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return v18;
      v20 = 3474244LL;
      goto LABEL_73;
    }
  }
  if ( *(_DWORD *)(v5 + 8) >= 0x40u )
  {
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v7 + 100);
    NtfsAcquireFcbWithPaging(a1, v24, v25, 0);
    v28 = (_DWORD *)(v25 + 496);
    if ( (*(_DWORD *)(v25 + 496) & 0x10000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_25:
        v22 = -1073741202;
        goto LABEL_39;
      }
      v16 = 3474285LL;
    }
    else
    {
      ObjectIdInternal = NtfsGetObjectIdInternal(a1);
      v12 = ObjectIdInternal;
      v22 = ObjectIdInternal;
      if ( ObjectIdInternal != -1073741072 )
      {
        if ( !ObjectIdInternal && RtlCompareMemory(&v9[1], &NtfsZeroExtendedInfo, 0x30uLL) == 48 )
        {
          if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v17 = 3474423LL;
LABEL_28:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, v17);
            }
LABEL_29:
            v22 = -1073741662;
            goto LABEL_39;
          }
          v9[1] = *(UUID *)(v8 + 4944);
          v9[2] = *v9;
          v12 = NtfsSetObjectIdExtendedInfoInternal(a1);
          v22 = v12;
          if ( !v12 )
          {
            _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0x200000u);
            v12 = 0;
          }
        }
LABEL_11:
        if ( !v12 )
          *(_QWORD *)(*(_QWORD *)(a1 + 72) + 56LL) = 64LL;
        NtfsCleanupTransaction(a1, v12, 0);
LABEL_39:
        if ( NtfsStatusDebugFlags && v22 )
          NtfsStatusTraceAndDebugInternal(a1, v22, 3474468LL);
        v18 = v22;
        LOBYTE(v4) = v22 >= 0;
        LOBYTE(v10) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v22, v10, v4);
        return v18;
      }
      v13 = 0;
      while ( 1 )
      {
        v23 = v13 + 1;
        NtfsPurgeFileRecordCache(a1);
        v14 = v24;
        NtfsReleaseFcbWithPaging(a1, v24, v15);
        ExUuidCreate(&Uuid);
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v14, v25, 0);
        if ( (*v28 & 0x10000) != 0 )
          break;
        v12 = NtfsGetObjectIdInternal(a1);
        v22 = v12;
        if ( v12 == -1073741072 )
        {
          if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_29;
            v17 = 3474359LL;
            goto LABEL_28;
          }
          v30 = *(UUID *)(v8 + 4944);
          v31 = Uuid;
          v32 = (UUID)0LL;
          v12 = NtfsSetObjectIdInternal(a1, v24, v8, (__int128 *)&Uuid, 1);
          v22 = v12;
          if ( !v12 )
          {
            *v9 = Uuid;
            v9[1] = v30;
            v9[2] = v31;
            v9[3] = v32;
            _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0x200000u);
            v7 = v26;
            v8 = v27;
            v12 = 0;
          }
        }
        if ( v12 == -1073741635 )
        {
          v13 = v23;
          if ( v23 <= 0x10 )
            continue;
        }
        goto LABEL_11;
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v16 = 3474344LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v16);
    goto LABEL_25;
  }
  v18 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3474259LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
  {
    v20 = 3474260LL;
    goto LABEL_73;
  }
  return v18;
}
