/*
 * XREFs of NtfsUsnTrackModifiedRanges @ 0x1C01A89E0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0001E8C (NtfsTelemetryGuard.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C01C6B34 (NtfsTelemetryUsnEnableRanges.c)
 */

__int64 __fastcall NtfsUsnTrackModifiedRanges(_DWORD *a1, __int64 a2)
{
  __int64 v2; // r15
  char v4; // r13
  char v5; // r12
  __int64 v6; // rdi
  __int64 v7; // r9
  int v8; // r8d
  unsigned int v10; // eax
  __m128i *v11; // rax
  unsigned __int64 v12; // r14
  __int64 v13; // rsi
  __int64 v14; // rdi
  char v15; // r15
  __int16 v16; // r12
  struct _FAST_MUTEX *v17; // rax
  __int64 v18; // rsi
  _QWORD *v19; // rax
  __int64 v20; // rcx
  bool v21; // zf
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  int v25; // eax
  unsigned __int64 v26; // rdx
  __int64 v27; // r8
  char v28; // si
  char v29; // r14
  PVOID v30; // rcx
  __int64 v31; // rcx
  _QWORD *v32; // rcx
  PVOID v33; // rcx
  __int64 v34; // r9
  SIZE_T Length; // [rsp+40h] [rbp-1A8h]
  size_t v36; // [rsp+48h] [rbp-1A0h]
  char v37; // [rsp+73h] [rbp-175h] BYREF
  char v38; // [rsp+74h] [rbp-174h]
  char v39; // [rsp+75h] [rbp-173h]
  char v40; // [rsp+76h] [rbp-172h]
  char v41; // [rsp+77h] [rbp-171h]
  char v42; // [rsp+78h] [rbp-170h]
  PVOID Bcb; // [rsp+80h] [rbp-168h] BYREF
  char v44; // [rsp+88h] [rbp-160h]
  char v45; // [rsp+89h] [rbp-15Fh]
  __int16 v46; // [rsp+8Ch] [rbp-15Ch]
  int v47[2]; // [rsp+90h] [rbp-158h] BYREF
  __int64 v48; // [rsp+98h] [rbp-150h] BYREF
  _WORD *v49; // [rsp+A0h] [rbp-148h] BYREF
  _QWORD v50[2]; // [rsp+A8h] [rbp-140h] BYREF
  __m128i v51; // [rsp+B8h] [rbp-130h] BYREF
  __int64 v52; // [rsp+C8h] [rbp-120h]
  _QWORD *v53; // [rsp+D0h] [rbp-118h]
  __int64 v54; // [rsp+D8h] [rbp-110h] BYREF
  __int64 v55[12]; // [rsp+E0h] [rbp-108h] BYREF
  _DWORD v56[2]; // [rsp+140h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+148h] [rbp-A0h]
  __int64 v58; // [rsp+150h] [rbp-98h]
  __int64 v59[2]; // [rsp+158h] [rbp-90h] BYREF
  __m128i v60; // [rsp+168h] [rbp-80h] BYREF
  __int64 v61; // [rsp+178h] [rbp-70h]
  __int64 v62; // [rsp+180h] [rbp-68h] BYREF
  __int64 v63[5]; // [rsp+188h] [rbp-60h] BYREF

  v2 = a2;
  v48 = a2;
  v50[1] = a1;
  v4 = 0;
  v53 = 0LL;
  v41 = 0;
  v42 = 0;
  v40 = 0;
  Bcb = 0LL;
  v49 = 0LL;
  v5 = 0;
  v44 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject((int)a1, *(_QWORD *)(v6 + 48), (__int64)v47, v50, (__int64)&v62, (__int64)&v54, 1);
  v50[0] = 0LL;
  if ( v54 && ((*(_WORD *)(v54 + 104) & 0x200) != 0 || !*(_BYTE *)(v2 + 64) && *(_BYTE *)(v6 + 1) == 4) )
  {
    if ( *(_DWORD *)(v6 + 16) < 0x18u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1197516);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, v7, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1197517;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v8);
      return 3221225485LL;
    }
    v10 = *(_DWORD *)(v6 + 8);
    if ( v10 )
    {
      if ( v10 < 8 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1197524);
        LOBYTE(v7) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, v7, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225485LL;
        v8 = 1197525;
        goto LABEL_10;
      }
      v53 = *(_QWORD **)(v2 + 24);
    }
    v11 = *(__m128i **)(v2 + 24);
    if ( !v11 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1197537);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1197537LL);
    }
    v51 = *v11;
    v52 = v11[1].m128i_i64[0];
    v60 = v51;
    v61 = v52;
    if ( (_mm_cvtsi128_si32(v51) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1197554);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1197554LL);
    }
    v12 = 0x4000LL;
    if ( v51.m128i_i64[1] > 0x4000uLL )
    {
      if ( v51.m128i_i64[1] >= 0x100000000uLL )
      {
        v12 = 0x100000000LL;
        v51.m128i_i64[1] = 0x100000000LL;
        goto LABEL_34;
      }
      while ( (unsigned __int64)(unsigned int)v12 < v51.m128i_i64[1] )
        LODWORD(v12) = 4 * v12;
      v12 = (unsigned int)v12;
    }
    v51.m128i_i64[1] = v12;
LABEL_34:
    v13 = v52;
    if ( v52 < 0x100000 )
      v13 = 0x100000LL;
    v52 = v13;
    v14 = *(_QWORD *)v47;
    NtfsAcquireSharedVcb((__int64)a1, *(__int64 *)v47, 1);
    if ( (*(_DWORD *)(v14 + 7984) & 1) == 0 )
    {
      v15 = 0;
      v38 = 0;
      v37 = 0;
      v16 = 1;
      v46 = 1;
LABEL_38:
      if ( (unsigned __int16)v16 <= 2u )
      {
        if ( v16 == 2 )
        {
          ExReleaseResourceLite((PERESOURCE)(v14 + 2176));
          NtfsAcquireExclusiveVcb((__int64)a1, v14, 1);
        }
        v46 = ++v16;
        v17 = (struct _FAST_MUTEX *)(v14 + 616);
        while ( 1 )
        {
          v18 = 0LL;
          v50[0] = 0LL;
          KeAcquireGuardedMutex(v17);
          ExAcquireFastMutex((PFAST_MUTEX)(v14 + 2000));
          v19 = (_QWORD *)(v14 + 1984);
          if ( (_QWORD *)*v19 != v19 )
          {
            v18 = *(_QWORD *)(*v19 - 24LL);
            v50[0] = v18;
            ++*(_DWORD *)(v18 + 28);
            v4 = 1;
            v38 = 1;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(v14 + 2000));
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 616));
          v21 = v18 == 0;
          if ( !v18 )
            goto LABEL_57;
          v22 = v18;
          if ( *(_QWORD *)(v18 + 104) )
            goto LABEL_48;
          NtfsAcquireExclusiveFcb((__int64)a1, v18, 0LL, 1);
          if ( *(_QWORD *)(v18 + 104) )
            break;
LABEL_49:
          if ( (*(_DWORD *)(v18 + 4) & 0x20100) == 0 )
          {
            NtfsPostUsnChangeWithOverrideOption((__int64)a1, v18, 0x80000000, 0, 0LL, 0LL, 0LL);
            NtfsWriteUsnJournalChanges(a1);
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
          if ( v4 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 616));
            --*(_DWORD *)(v18 + 28);
            v4 = 0;
            v38 = 0;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 616));
          }
          NtfsTeardownStructures((__int64)a1, v18, 0LL, 0, &v37);
          if ( !v37 )
          {
            NtfsReleaseFcb((__int64)a1, v18);
            if ( v15 )
              NtfsReleasePagingResourcePriv(v23, v18);
          }
          v15 = 0;
          v21 = v18 == 0;
LABEL_57:
          v17 = (struct _FAST_MUTEX *)(v14 + 616);
          if ( v21 )
            goto LABEL_38;
        }
        NtfsReleaseFcb((__int64)a1, v18);
        v22 = v18;
LABEL_48:
        NtfsAcquirePagingResourceExclusive(v20, v22, 1u);
        v15 = 1;
        NtfsAcquireExclusiveFcb((__int64)a1, v18, 0LL, 1);
        goto LABEL_49;
      }
      v13 = v52;
      v2 = v48;
      v5 = v44;
    }
    v24 = *(_QWORD *)(v14 + 40);
    if ( !v24 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741128, 1197765);
      NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 1197765LL);
    }
    v25 = *(_DWORD *)(v14 + 4);
    if ( (v25 & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741202, 1197770);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 1197770LL);
    }
    if ( (v25 & 0x2000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741662, 1197775);
      NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 1197775LL);
    }
    if ( (v25 & 0x100000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741129, 1197784);
      NtfsRaiseStatusInternal((__int64)a1, -1073741129, 0, 0, 1197784LL);
    }
    if ( (v25 & 0x80000) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741128, 1197789);
      NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 1197789LL);
    }
    NtfsAcquireExclusiveScbEx((__int64)a1, v24, 0);
    v42 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 8008), 1u);
    v41 = 1;
    v57 = *(_QWORD *)(v14 + 7992);
    v58 = *(_QWORD *)(v14 + 8000);
    v56[0] = *(_DWORD *)(v14 + 7984);
    v56[1] = 0;
    if ( (v56[0] & 1) == 0 && *(_QWORD *)(v14 + 1904) < 0x2000000uLL )
    {
      v59[0] = 0LL;
      v59[1] = 0LL;
      NtfsSetupUsnJournal((__int64)a1, v14, *(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL), 1, 0, v59);
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v14 + 2176)) )
      ExConvertExclusiveToSharedLite((PERESOURCE)(v14 + 2176));
    memset(v63, 0, sizeof(v63));
    v26 = *(_QWORD *)(v14 + 7992);
    v63[2] = v26;
    v27 = *(_QWORD *)(v14 + 8000);
    v63[1] = v27;
    v63[3] = *(_QWORD *)(*(_QWORD *)(v14 + 40) + 32LL);
    if ( (*(_DWORD *)(v14 + 7984) & 1) != 0 )
      HIDWORD(v63[0]) |= 1u;
    if ( !v26 || v26 > v12 )
    {
      v5 = 1;
      v39 = 1;
      v63[2] = v12;
    }
    if ( !v27 || v27 > v13 )
    {
      v5 = 1;
      v39 = 1;
      v63[1] = v13;
    }
    if ( (v63[0] & 0x100000000LL) == 0 )
    {
      v5 = 1;
      v39 = 1;
      HIDWORD(v63[0]) |= 1u;
    }
    memset(v55, 0, 0x58uLL);
    v28 = 1;
    v40 = 1;
    v29 = NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL) + 8LL),
            128,
            (PCUNICODE_STRING)&_Info,
            0LL,
            0,
            0LL,
            0,
            (__int64)v55);
    v45 = v29;
    if ( v29 )
    {
      NtfsMapAttributeValue((__int64)a1, *(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL), &v49, &v48, &Bcb, (int **)v55);
      if ( (unsigned int)v48 < 0x28 )
      {
        v39 = 1;
        goto LABEL_100;
      }
      v63[3] = *((_QWORD *)v49 + 3);
    }
    if ( !v5 )
    {
LABEL_121:
      v32 = v53;
      if ( v53 )
      {
        *(_QWORD *)(v2 + 56) = 8LL;
        *v32 = v63[3];
      }
      if ( NtfsTelemetryGuard(0x800u) )
        NtfsTelemetryUsnEnableRanges((_DWORD)a1, v14, (unsigned int)&v60, (unsigned int)v56, (__int64)&v51);
      v33 = Bcb;
      if ( Bcb )
      {
        if ( v55[2] )
          CcUnpinData(Bcb);
        else
          v55[2] = (__int64)Bcb;
        Bcb = 0LL;
      }
      if ( v28 )
        NtfsCleanupAttributeContext((__int64)v33, v55);
      ExReleaseResourceLite((PERESOURCE)(v14 + 8008));
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL));
      ExReleaseResourceLite((PERESOURCE)(v14 + 2176));
      LOBYTE(v34) = v2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, v2, 0, v34, 1);
      return 0LL;
    }
LABEL_100:
    if ( !v29 )
      goto LABEL_111;
    if ( (unsigned int)v48 >= 0x28 )
    {
      v30 = v49;
      if ( *v49 == 18762 )
      {
        if ( v49[1] )
        {
LABEL_110:
          if ( v29 )
          {
            if ( (unsigned int)v48 < 0x28 )
              goto LABEL_120;
            v30 = v49;
            if ( *v49 != 18762 || v49[1] < 2u )
              goto LABEL_120;
            HIDWORD(v63[0]) |= *((_DWORD *)v49 + 1);
            LODWORD(Length) = 28;
            NtfsChangeAttributeValue(
              (__int64)a1,
              *(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL),
              4u,
              (char *)v63 + 4,
              Length,
              0,
              1,
              0,
              0,
              v55);
            if ( v55[2] )
            {
              v30 = Bcb;
              if ( !Bcb )
                goto LABEL_120;
              CcUnpinData(Bcb);
            }
            else
            {
              v55[2] = (__int64)Bcb;
            }
            Bcb = 0LL;
            goto LABEL_120;
          }
LABEL_111:
          LODWORD(v63[0]) = 149834;
          LODWORD(v36) = 40;
          NtfsCreateAttributeWithValue(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL),
            128,
            (UNICODE_STRING *)&_Info,
            (char *)v63,
            v36,
            0,
            0LL,
            1,
            v55);
LABEL_120:
          NtfsCleanupAttributeContext((__int64)v30, v55);
          v28 = 0;
          v40 = 0;
          *(_QWORD *)(v14 + 7992) = v63[2];
          *(_QWORD *)(v14 + 8000) = v63[1];
          *(_DWORD *)(v14 + 7984) |= 1u;
          goto LABEL_121;
        }
      }
    }
    if ( v55[2] )
    {
      if ( !Bcb )
      {
LABEL_109:
        NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(*(_QWORD *)(v14 + 40) + 168LL), 5, (int **)v55);
        NtfsCleanupAttributeContext(v31, v55);
        memset(v55, 0, 0x58uLL);
        v29 = 0;
        v45 = 0;
        goto LABEL_110;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v55[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_109;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741790, 1197506);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741790, v7, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1197507);
  return 3221225506LL;
}
