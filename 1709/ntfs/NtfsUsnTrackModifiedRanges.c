/*
 * XREFs of NtfsUsnTrackModifiedRanges @ 0x1C01D65A4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C0007D48 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C01F4C00 (NtfsTelemetryUsnEnableRanges.c)
 */

__int64 __fastcall NtfsUsnTrackModifiedRanges(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int16 v6; // r15
  __int64 v7; // r9
  __int64 v8; // r8
  unsigned int v10; // eax
  __m128i *v11; // rax
  unsigned __int64 v12; // r14
  unsigned int i; // ecx
  __int64 v14; // r12
  __int64 v15; // rdi
  struct _ERESOURCE *v16; // rax
  bool v17; // zf
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // eax
  unsigned __int64 v23; // rdx
  __int64 v24; // r8
  char v25; // si
  char v26; // r14
  PVOID v27; // rcx
  __int64 v28; // rcx
  _QWORD *v29; // rcx
  PVOID v30; // rcx
  __int64 v31; // r9
  char v32; // [rsp+71h] [rbp-187h]
  char v33; // [rsp+72h] [rbp-186h]
  char v34; // [rsp+73h] [rbp-185h]
  char v35; // [rsp+75h] [rbp-183h] BYREF
  char v36; // [rsp+76h] [rbp-182h]
  char v37; // [rsp+77h] [rbp-181h]
  char v38; // [rsp+78h] [rbp-180h]
  char v39; // [rsp+79h] [rbp-17Fh]
  __int16 v40; // [rsp+7Ch] [rbp-17Ch]
  PVOID Bcb; // [rsp+80h] [rbp-178h] BYREF
  unsigned int v42; // [rsp+88h] [rbp-170h] BYREF
  __int64 v43; // [rsp+90h] [rbp-168h] BYREF
  __int64 v44; // [rsp+98h] [rbp-160h] BYREF
  _WORD *v45; // [rsp+A0h] [rbp-158h] BYREF
  __m128i v46; // [rsp+A8h] [rbp-150h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-140h]
  PERESOURCE Resource; // [rsp+C0h] [rbp-138h]
  _QWORD *v49; // [rsp+C8h] [rbp-130h]
  PFAST_MUTEX FastMutex; // [rsp+D0h] [rbp-128h]
  _QWORD *v51; // [rsp+D8h] [rbp-120h]
  __int64 v52; // [rsp+E0h] [rbp-118h] BYREF
  _QWORD *v53; // [rsp+E8h] [rbp-110h]
  unsigned int *v54[12]; // [rsp+F0h] [rbp-108h] BYREF
  _DWORD v55[2]; // [rsp+150h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+158h] [rbp-A0h]
  __int64 v57; // [rsp+160h] [rbp-98h]
  __m128i v58; // [rsp+168h] [rbp-90h] BYREF
  __int64 v59; // [rsp+178h] [rbp-80h] BYREF
  __m128i v60; // [rsp+180h] [rbp-78h] BYREF
  __int64 v61; // [rsp+190h] [rbp-68h]
  _QWORD v62[5]; // [rsp+198h] [rbp-60h] BYREF

  v49 = a1;
  v4 = 0LL;
  v51 = 0LL;
  v37 = 0;
  v38 = 0;
  v36 = 0;
  Bcb = 0LL;
  v45 = 0LL;
  v34 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = 1;
  NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v5 + 48), (__int64)&v44, &v43, (__int64)&v59, (__int64)&v52, 1);
  v43 = 0LL;
  if ( v52 && ((*(_WORD *)(v52 + 104) & 0x200) != 0 || !*(_BYTE *)(a2 + 64) && *(_BYTE *)(v5 + 1) == 4) )
  {
    if ( *(_DWORD *)(v5 + 16) < 0x18u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1198298LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, v7, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1198299LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v8);
      return 3221225485LL;
    }
    v10 = *(_DWORD *)(v5 + 8);
    if ( v10 )
    {
      if ( v10 < 8 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1198306LL);
        LOBYTE(v7) = a2 != 0;
        NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, v7, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225485LL;
        v8 = 1198307LL;
        goto LABEL_10;
      }
      v51 = *(_QWORD **)(a2 + 24);
    }
    v11 = *(__m128i **)(a2 + 24);
    if ( !v11 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1198319LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1198319LL);
    }
    v46 = *v11;
    v47 = v11[1].m128i_i64[0];
    v60 = v46;
    v61 = v47;
    if ( (_mm_cvtsi128_si32(v46) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1198336LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1198336LL);
    }
    v12 = 0x4000LL;
    if ( v46.m128i_i64[1] > 0x4000uLL )
    {
      if ( v46.m128i_i64[1] >= 0x100000000uLL )
      {
        v12 = 0x100000000LL;
        v46.m128i_i64[1] = 0x100000000LL;
LABEL_34:
        v14 = v47;
        if ( v47 < 0x100000 )
          v14 = 0x100000LL;
        v47 = v14;
        v15 = v44;
        NtfsAcquireSharedVcb((__int64)a1, v44, 1);
        if ( (*(_DWORD *)(v15 + 8008) & 1) == 0 )
        {
          v33 = 0;
          v32 = 0;
          v35 = 0;
          v40 = 1;
LABEL_38:
          if ( (unsigned __int16)v6 <= 2u )
          {
            if ( v6 == 2 )
            {
              ExReleaseResourceLite((PERESOURCE)(v15 + 2232));
              NtfsAcquireExclusiveVcb((__int64)a1, v15, 1);
            }
            v40 = ++v6;
            v53 = (_QWORD *)(v15 + 2040);
            FastMutex = (PFAST_MUTEX)(v15 + 2056);
            v16 = (struct _ERESOURCE *)(v15 + 624);
            Resource = (PERESOURCE)(v15 + 624);
            while ( 1 )
            {
              v43 = 0LL;
              ExAcquireResourceExclusiveLite(v16, 1u);
              ExAcquireFastMutex(FastMutex);
              if ( (_QWORD *)*v53 != v53 )
              {
                v43 = *(_QWORD *)(*v53 - 24LL);
                _InterlockedAdd((volatile signed __int32 *)(v43 + 28), 1u);
                v32 = 1;
                v4 = v43;
                v15 = v44;
                v14 = v47;
                v12 = v46.m128i_u64[1];
                v6 = v40;
              }
              ExReleaseFastMutex(FastMutex);
              ExReleaseResourceLite(Resource);
              v17 = v4 == 0;
              if ( !v4 )
                goto LABEL_59;
              v18 = v4;
              v19 = (__int64)a1;
              if ( *(_QWORD *)(v4 + 104) )
                goto LABEL_48;
              NtfsAcquireExclusiveFcb((__int64)a1, v4, 0LL, 1);
              if ( *(_QWORD *)(v4 + 104) )
                break;
LABEL_49:
              if ( (*(_DWORD *)(v4 + 4) & 0x20100) == 0 )
              {
                NtfsPostUsnChangeWithOverrideOption((__int64)a1, v4, 0x80000000, 0, 0LL, 0LL, 0LL);
                NtfsWriteUsnJournalChanges((__int64)a1);
                NtfsCheckpointCurrentTransaction((__int64)a1);
              }
              if ( v32 )
              {
                ExAcquireResourceSharedLite(Resource, 1u);
                _InterlockedDecrement((volatile signed __int32 *)(v4 + 28));
                ExReleaseResourceLite(Resource);
                v32 = 0;
                v4 = v43;
                v15 = v44;
                v14 = v47;
                v12 = v46.m128i_u64[1];
                v6 = v40;
              }
              NtfsTeardownStructures((__int64)a1, v4, 0LL, 0, &v35);
              if ( !v35 )
              {
                NtfsReleaseFcb((__int64)a1, v4);
                if ( v33 )
                {
                  v20 = v4;
                  if ( *(_WORD *)v4 != 1794 )
                    v20 = *(_QWORD *)(v4 + 168);
                  ExReleaseResourceLite(*(PERESOURCE *)(v20 + 104));
                }
              }
              v33 = 0;
              v17 = v4 == 0;
LABEL_59:
              v16 = Resource;
              v4 = 0LL;
              if ( v17 )
                goto LABEL_38;
            }
            NtfsReleaseFcb((__int64)a1, v4);
            v18 = v4;
            v19 = (__int64)a1;
LABEL_48:
            NtfsAcquirePagingResourceExclusive(v19, v18, 1u);
            v33 = 1;
            NtfsAcquireExclusiveFcb((__int64)a1, v4, 0LL, 1);
            goto LABEL_49;
          }
        }
        v21 = *(_QWORD *)(v15 + 40);
        if ( !v21 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226168LL, 1198543LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 1198543LL);
        }
        v22 = *(_DWORD *)(v15 + 4);
        if ( (v22 & 1) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 1198548LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 1198548LL);
        }
        if ( (v22 & 0x2000000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 1198553LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 1198553LL);
        }
        if ( (v22 & 0x100000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226167LL, 1198562LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741129, 0, 0, 1198562LL);
        }
        if ( (v22 & 0x80000) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226168LL, 1198567LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 1198567LL);
        }
        NtfsAcquireExclusiveScbEx(a1, v21, 0);
        v38 = 1;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 8032), 1u);
        v37 = 1;
        v56 = *(_QWORD *)(v15 + 8016);
        v57 = *(_QWORD *)(v15 + 8024);
        v55[0] = *(_DWORD *)(v15 + 8008);
        v55[1] = 0;
        if ( (v55[0] & 1) == 0 && *(_QWORD *)(v15 + 1960) < 0x2000000uLL )
        {
          v58 = 0uLL;
          NtfsSetupUsnJournal((__int64)a1, v15, *(_QWORD *)(*(_QWORD *)(v15 + 40) + 168LL), 1, 0, &v58);
        }
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v15 + 2232)) )
          ExConvertExclusiveToSharedLite((PERESOURCE)(v15 + 2232));
        memset(v62, 0, sizeof(v62));
        v23 = *(_QWORD *)(v15 + 8016);
        v62[2] = v23;
        v24 = *(_QWORD *)(v15 + 8024);
        v62[1] = v24;
        v62[3] = *(_QWORD *)(*(_QWORD *)(v15 + 40) + 32LL);
        if ( (*(_DWORD *)(v15 + 8008) & 1) != 0 )
          HIDWORD(v62[0]) |= 1u;
        if ( !v23 || v23 > v12 )
        {
          v34 = 1;
          v62[2] = v12;
        }
        if ( !v24 || v24 > v14 )
        {
          v34 = 1;
          v62[1] = v14;
        }
        if ( (v62[0] & 0x100000000LL) == 0 )
        {
          v34 = 1;
          HIDWORD(v62[0]) |= 1u;
        }
        memset(v54, 0, 0x58uLL);
        v25 = 1;
        v36 = 1;
        v26 = NtfsLookupInFileRecord(
                (__int64)a1,
                *(_QWORD *)(*(_QWORD *)(v15 + 40) + 168LL),
                (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 40) + 168LL) + 8LL),
                128,
                (PCUNICODE_STRING)&_Info,
                0LL,
                0,
                0LL,
                0,
                (__int64)v54);
        v39 = v26;
        if ( v26 )
        {
          NtfsMapAttributeValue((__int64)a1, *(_QWORD *)(*(_QWORD *)(v15 + 40) + 168LL), &v45, &v42, &Bcb, (int **)v54);
          if ( v42 < 0x28 )
            goto LABEL_100;
          v62[3] = *((_QWORD *)v45 + 3);
        }
        if ( !v34 )
        {
LABEL_121:
          v29 = v51;
          if ( v51 )
          {
            *(_QWORD *)(a2 + 56) = 8LL;
            *v29 = v62[3];
          }
          if ( NtfsTelemetryGuard(0x800u) )
            NtfsTelemetryUsnEnableRanges((_DWORD)a1, v15, (unsigned int)&v60, (unsigned int)v55, (__int64)&v46);
          v30 = Bcb;
          if ( Bcb )
          {
            if ( v54[2] )
              CcUnpinData(Bcb);
            else
              v54[2] = (unsigned int *)Bcb;
            Bcb = 0LL;
          }
          if ( v25 )
            NtfsCleanupAttributeContext((__int64)v30, v54);
          ExReleaseResourceLite((PERESOURCE)(v15 + 8032));
          NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v15 + 40) + 168LL));
          ExReleaseResourceLite((PERESOURCE)(v15 + 2232));
          LOBYTE(v31) = a2 != 0;
          NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, 0, v31, 1);
          return 0LL;
        }
LABEL_100:
        if ( !v26 )
          goto LABEL_111;
        if ( v42 >= 0x28 )
        {
          v27 = v45;
          if ( *v45 == 18762 )
          {
            if ( v45[1] )
            {
LABEL_110:
              if ( v26 )
              {
                if ( v42 < 0x28 )
                  goto LABEL_120;
                v27 = v45;
                if ( *v45 != 18762 || v45[1] < 2u )
                  goto LABEL_120;
                HIDWORD(v62[0]) |= *((_DWORD *)v45 + 1);
                NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
                  (__int64)a1,
                  *(_QWORD *)(*(_QWORD *)(v15 + 40) + 168LL),
                  4u,
                  (char *)v62 + 4,
                  0x1Cu,
                  0,
                  1,
                  0,
                  0,
                  (__int64 *)v54);
                if ( v54[2] )
                {
                  v27 = Bcb;
                  if ( !Bcb )
                    goto LABEL_120;
                  CcUnpinData(Bcb);
                }
                else
                {
                  v54[2] = (unsigned int *)Bcb;
                }
                Bcb = 0LL;
                goto LABEL_120;
              }
LABEL_111:
              LODWORD(v62[0]) = 149834;
              NtfsCreateAttributeWithValue(
                (__int64)a1,
                *(_QWORD *)(*(_QWORD *)(v15 + 40) + 168LL),
                0x80u,
                (const UNICODE_STRING *)&_Info,
                v62,
                40,
                0,
                0LL,
                1,
                v54);
LABEL_120:
              NtfsCleanupAttributeContext((__int64)v27, v54);
              v25 = 0;
              v36 = 0;
              *(_QWORD *)(v15 + 8016) = v62[2];
              *(_QWORD *)(v15 + 8024) = v62[1];
              *(_DWORD *)(v15 + 8008) |= 1u;
              goto LABEL_121;
            }
          }
        }
        if ( v54[2] )
        {
          if ( !Bcb )
          {
LABEL_109:
            NtfsDeleteAttributeRecord(a1, *(_QWORD *)(*(_QWORD *)(v15 + 40) + 168LL), 5, (int **)v54);
            NtfsCleanupAttributeContext(v28, v54);
            memset(v54, 0, 0x58uLL);
            v26 = 0;
            v39 = 0;
            goto LABEL_110;
          }
          CcUnpinData(Bcb);
        }
        else
        {
          v54[2] = (unsigned int *)Bcb;
        }
        Bcb = 0LL;
        goto LABEL_109;
      }
      for ( i = 0x4000; ; i *= 4 )
      {
        v12 = i;
        if ( (unsigned __int64)i >= v46.m128i_i64[1] )
          break;
      }
    }
    v46.m128i_i64[1] = v12;
    goto LABEL_34;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225506LL, 1198288LL);
  LOBYTE(v7) = a2 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741790, v7, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1198289LL);
  return 3221225506LL;
}
