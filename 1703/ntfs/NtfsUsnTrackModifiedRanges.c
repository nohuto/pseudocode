/*
 * XREFs of NtfsUsnTrackModifiedRanges @ 0x1C01C29B8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsTelemetryGuard @ 0x1C00122D0 (NtfsTelemetryGuard.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C01E31C8 (NtfsTelemetryUsnEnableRanges.c)
 */

__int64 __fastcall NtfsUsnTrackModifiedRanges(_DWORD *a1, __int64 a2)
{
  __int64 v2; // r12
  __int64 v4; // rsi
  __int64 v5; // r9
  __int64 v6; // r8
  unsigned int v8; // eax
  __m128i *v9; // rax
  unsigned __int64 v10; // r15
  __int64 v11; // r13
  __int64 v12; // rsi
  __int16 v13; // r12
  struct _ERESOURCE *v14; // rax
  __int64 v15; // r14
  __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rdx
  int v25; // eax
  unsigned __int64 v26; // rdx
  __int64 v27; // r8
  char v28; // r14
  char v29; // r15
  PVOID v30; // rcx
  __int64 v31; // rcx
  _QWORD *v32; // rcx
  PVOID v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  SIZE_T Length; // [rsp+40h] [rbp-1C8h]
  size_t v37; // [rsp+48h] [rbp-1C0h]
  size_t v38; // [rsp+60h] [rbp-1A8h]
  char v39; // [rsp+71h] [rbp-197h]
  char v40; // [rsp+72h] [rbp-196h]
  char v41; // [rsp+73h] [rbp-195h]
  char v42; // [rsp+75h] [rbp-193h] BYREF
  char v43; // [rsp+76h] [rbp-192h]
  char v44; // [rsp+77h] [rbp-191h]
  char v45; // [rsp+78h] [rbp-190h]
  char v46; // [rsp+79h] [rbp-18Fh]
  __int16 v47; // [rsp+7Ch] [rbp-18Ch]
  PVOID Bcb; // [rsp+80h] [rbp-188h] BYREF
  unsigned int v49; // [rsp+88h] [rbp-180h] BYREF
  __int64 v50; // [rsp+90h] [rbp-178h] BYREF
  int v51[2]; // [rsp+98h] [rbp-170h] BYREF
  _WORD *v52; // [rsp+A0h] [rbp-168h] BYREF
  __m128i v53; // [rsp+A8h] [rbp-160h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-150h]
  PERESOURCE Resource; // [rsp+C0h] [rbp-148h]
  _DWORD *v56; // [rsp+C8h] [rbp-140h]
  PFAST_MUTEX FastMutex; // [rsp+D0h] [rbp-138h]
  _QWORD *v58; // [rsp+D8h] [rbp-130h]
  __int64 v59; // [rsp+E0h] [rbp-128h] BYREF
  _QWORD *v60; // [rsp+E8h] [rbp-120h]
  __int64 v61; // [rsp+F0h] [rbp-118h]
  __int64 v62[12]; // [rsp+100h] [rbp-108h] BYREF
  _DWORD v63[2]; // [rsp+160h] [rbp-A8h] BYREF
  __int64 v64; // [rsp+168h] [rbp-A0h]
  __int64 v65; // [rsp+170h] [rbp-98h]
  __int64 v66[2]; // [rsp+178h] [rbp-90h] BYREF
  __int64 v67; // [rsp+188h] [rbp-80h] BYREF
  __m128i v68; // [rsp+190h] [rbp-78h] BYREF
  __int64 v69; // [rsp+1A0h] [rbp-68h]
  __int64 v70[5]; // [rsp+1A8h] [rbp-60h] BYREF

  v2 = a2;
  v61 = a2;
  v56 = a1;
  v58 = 0LL;
  v44 = 0;
  v45 = 0;
  v43 = 0;
  Bcb = 0LL;
  v52 = 0LL;
  v41 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject((int)a1, *(_QWORD *)(v4 + 48), (__int64)v51, &v50, (__int64)&v67, (__int64)&v59, 1);
  v50 = 0LL;
  if ( v59 && ((*(_WORD *)(v59 + 104) & 0x200) != 0 || !*(_BYTE *)(v2 + 64) && *(_BYTE *)(v4 + 1) == 4) )
  {
    if ( *(_DWORD *)(v4 + 16) < 0x18u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 1198215LL);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741811, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1198216LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v6);
      return 3221225485LL;
    }
    v8 = *(_DWORD *)(v4 + 8);
    if ( v8 )
    {
      if ( v8 < 8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 1198223LL);
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741811, v5, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v6 = 1198224LL;
        goto LABEL_10;
      }
      v58 = *(_QWORD **)(v2 + 24);
    }
    v9 = *(__m128i **)(v2 + 24);
    if ( !v9 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 1198236LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1198236LL);
    }
    v53 = *v9;
    v54 = v9[1].m128i_i64[0];
    v68 = v53;
    v69 = v54;
    if ( (_mm_cvtsi128_si32(v53) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 1198253LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1198253LL);
    }
    v10 = 0x4000LL;
    if ( v53.m128i_i64[1] > 0x4000uLL )
    {
      if ( v53.m128i_i64[1] >= 0x100000000uLL )
      {
        v10 = 0x100000000LL;
        v53.m128i_i64[1] = 0x100000000LL;
        goto LABEL_34;
      }
      while ( (unsigned __int64)(unsigned int)v10 < v53.m128i_i64[1] )
        LODWORD(v10) = 4 * v10;
      v10 = (unsigned int)v10;
    }
    v53.m128i_i64[1] = v10;
LABEL_34:
    v11 = v54;
    if ( v54 < 0x100000 )
      v11 = 0x100000LL;
    v54 = v11;
    v12 = *(_QWORD *)v51;
    NtfsAcquireSharedVcb((__int64)a1, *(__int64 *)v51, 1);
    if ( (*(_DWORD *)(v12 + 8072) & 1) == 0 )
    {
      v40 = 0;
      v39 = 0;
      v42 = 0;
      v13 = 1;
      v47 = 1;
LABEL_38:
      if ( (unsigned __int16)v13 <= 2u )
      {
        if ( v13 == 2 )
        {
          ExReleaseResourceLite((PERESOURCE)(v12 + 2232));
          NtfsAcquireExclusiveVcb((__int64)a1, v12, 1);
        }
        v47 = ++v13;
        v60 = (_QWORD *)(v12 + 2040);
        FastMutex = (PFAST_MUTEX)(v12 + 2056);
        v14 = (struct _ERESOURCE *)(v12 + 624);
        Resource = (PERESOURCE)(v12 + 624);
        while ( 1 )
        {
          v15 = 0LL;
          v50 = 0LL;
          ExAcquireResourceExclusiveLite(v14, 1u);
          ExAcquireFastMutex(FastMutex);
          if ( (_QWORD *)*v60 != v60 )
          {
            v50 = *(_QWORD *)(*v60 - 24LL);
            _InterlockedIncrement((volatile signed __int32 *)(v50 + 28));
            v39 = 1;
            v15 = v50;
            v12 = *(_QWORD *)v51;
            v11 = v54;
            v10 = v53.m128i_u64[1];
            v13 = v47;
          }
          ExReleaseFastMutex(FastMutex);
          ExReleaseResourceLite(Resource);
          v17 = v15 == 0;
          if ( !v15 )
            goto LABEL_59;
          v18 = v15;
          if ( *(_QWORD *)(v15 + 104) )
            goto LABEL_48;
          NtfsAcquireExclusiveFcb((__int64)a1, v15, 0LL, 1);
          if ( *(_QWORD *)(v15 + 104) )
            break;
LABEL_49:
          if ( (*(_DWORD *)(v15 + 4) & 0x20100) == 0 )
          {
            NtfsPostUsnChangeWithOverrideOption((__int64)a1, v15, 0x80000000, 0, 0LL, 0LL, 0LL);
            NtfsWriteUsnJournalChanges(a1, v20, v21);
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
          if ( v39 )
          {
            ExAcquireResourceSharedLite(Resource, 1u);
            _InterlockedDecrement((volatile signed __int32 *)(v15 + 28));
            ExReleaseResourceLite(Resource);
            v39 = 0;
            v15 = v50;
            v12 = *(_QWORD *)v51;
            v11 = v54;
            v10 = v53.m128i_u64[1];
            v13 = v47;
          }
          NtfsTeardownStructures((__int64)a1, v15, 0LL, 0, &v42);
          if ( !v42 )
          {
            NtfsReleaseFcb((__int64)a1, v15, v22);
            if ( v40 )
            {
              v23 = v15;
              if ( *(_WORD *)v15 != 1794 )
                v23 = *(_QWORD *)(v15 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v23 + 104));
            }
          }
          v40 = 0;
          v17 = v15 == 0;
LABEL_59:
          v14 = Resource;
          if ( v17 )
            goto LABEL_38;
        }
        NtfsReleaseFcb((__int64)a1, v15, v19);
        v18 = v15;
LABEL_48:
        NtfsAcquirePagingResourceExclusive(v16, v18, 1u);
        v40 = 1;
        NtfsAcquireExclusiveFcb((__int64)a1, v15, 0LL, 1);
        goto LABEL_49;
      }
      v2 = v61;
    }
    v24 = *(_QWORD *)(v12 + 40);
    if ( !v24 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00002B8, 1198460LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 1198460LL);
    }
    v25 = *(_DWORD *)(v12 + 4);
    if ( (v25 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 1198465LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 1198465LL);
    }
    if ( (v25 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 1198470LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 1198470LL);
    }
    if ( (v25 & 0x100000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00002B7, 1198479LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741129, 0, 0, 1198479LL);
    }
    if ( (v25 & 0x80000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00002B8, 1198484LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 1198484LL);
    }
    NtfsAcquireExclusiveScbEx((__int64)a1, v24, 0);
    v45 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v12 + 8096), 1u);
    v44 = 1;
    v64 = *(_QWORD *)(v12 + 8080);
    v65 = *(_QWORD *)(v12 + 8088);
    v63[0] = *(_DWORD *)(v12 + 8072);
    v63[1] = 0;
    if ( (v63[0] & 1) == 0 && *(_QWORD *)(v12 + 1960) < 0x2000000uLL )
    {
      v66[0] = 0LL;
      v66[1] = 0LL;
      NtfsSetupUsnJournal((__int64)a1, v12, *(__int64 **)(*(_QWORD *)(v12 + 40) + 168LL), 1, 0, v66);
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v12 + 2232)) )
      ExConvertExclusiveToSharedLite((PERESOURCE)(v12 + 2232));
    memset(v70, 0, sizeof(v70));
    v26 = *(_QWORD *)(v12 + 8080);
    v70[2] = v26;
    v27 = *(_QWORD *)(v12 + 8088);
    v70[1] = v27;
    v70[3] = *(_QWORD *)(*(_QWORD *)(v12 + 40) + 32LL);
    if ( (*(_DWORD *)(v12 + 8072) & 1) != 0 )
      HIDWORD(v70[0]) |= 1u;
    if ( !v26 || v26 > v10 )
    {
      v41 = 1;
      v70[2] = v10;
    }
    if ( !v27 || v27 > v11 )
    {
      v41 = 1;
      v70[1] = v11;
    }
    if ( (v70[0] & 0x100000000LL) == 0 )
    {
      v41 = 1;
      HIDWORD(v70[0]) |= 1u;
    }
    memset(v62, 0, 0x58uLL);
    v28 = 1;
    v43 = 1;
    LODWORD(v38) = 0;
    v29 = NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v12 + 40) + 168LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 168LL) + 8LL),
            128,
            &_Info,
            0LL,
            0,
            0LL,
            v38,
            (__int64)v62);
    v46 = v29;
    if ( v29 )
    {
      NtfsMapAttributeValue((__int64)a1, *(_QWORD *)(*(_QWORD *)(v12 + 40) + 168LL), &v52, &v49, &Bcb, v62);
      if ( v49 < 0x28 )
        goto LABEL_101;
      v70[3] = *((_QWORD *)v52 + 3);
    }
    if ( !v41 )
    {
LABEL_122:
      v32 = v58;
      if ( v58 )
      {
        *(_QWORD *)(v2 + 56) = 8LL;
        *v32 = v70[3];
      }
      if ( NtfsTelemetryGuard(0x800u) )
        NtfsTelemetryUsnEnableRanges((_DWORD)a1, v12, (unsigned int)&v68, (unsigned int)v63, (__int64)&v53);
      v33 = Bcb;
      if ( Bcb )
      {
        if ( v62[2] )
          CcUnpinData(Bcb);
        else
          v62[2] = (__int64)Bcb;
        Bcb = 0LL;
      }
      if ( v28 )
        NtfsCleanupAttributeContext((__int64)v33, v62);
      ExReleaseResourceLite((PERESOURCE)(v12 + 8096));
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v12 + 40) + 168LL), v34);
      ExReleaseResourceLite((PERESOURCE)(v12 + 2232));
      LOBYTE(v35) = v2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, 0, v35, 1);
      return 0LL;
    }
LABEL_101:
    if ( !v29 )
      goto LABEL_112;
    if ( v49 >= 0x28 )
    {
      v30 = v52;
      if ( *v52 == 18762 )
      {
        if ( v52[1] )
        {
LABEL_111:
          if ( v29 )
          {
            if ( v49 < 0x28 )
              goto LABEL_121;
            v30 = v52;
            if ( *v52 != 18762 || v52[1] < 2u )
              goto LABEL_121;
            HIDWORD(v70[0]) |= *((_DWORD *)v52 + 1);
            LODWORD(Length) = 28;
            NtfsChangeAttributeValue(
              (__int64)a1,
              *(_QWORD *)(*(_QWORD *)(v12 + 40) + 168LL),
              4u,
              (char *)v70 + 4,
              Length,
              0,
              1,
              0,
              0,
              v62);
            if ( v62[2] )
            {
              v30 = Bcb;
              if ( !Bcb )
                goto LABEL_121;
              CcUnpinData(Bcb);
            }
            else
            {
              v62[2] = (__int64)Bcb;
            }
            Bcb = 0LL;
            goto LABEL_121;
          }
LABEL_112:
          LODWORD(v70[0]) = 149834;
          LODWORD(v37) = 40;
          NtfsCreateAttributeWithValue(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v12 + 40) + 168LL),
            0x80u,
            &_Info,
            (char *)v70,
            v37,
            0,
            0LL,
            1,
            (PVOID *)v62);
LABEL_121:
          NtfsCleanupAttributeContext((__int64)v30, v62);
          v28 = 0;
          v43 = 0;
          *(_QWORD *)(v12 + 8080) = v70[2];
          *(_QWORD *)(v12 + 8088) = v70[1];
          *(_DWORD *)(v12 + 8072) |= 1u;
          goto LABEL_122;
        }
      }
    }
    if ( v62[2] )
    {
      if ( !Bcb )
      {
LABEL_110:
        NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(*(_QWORD *)(v12 + 40) + 168LL), 5, (PVOID *)v62);
        NtfsCleanupAttributeContext(v31, v62);
        memset(v62, 0, 0x58uLL);
        v29 = 0;
        v46 = 0;
        goto LABEL_111;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v62[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_110;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 1198205LL);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741790, v5, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1198206LL);
  return 3221225506LL;
}
