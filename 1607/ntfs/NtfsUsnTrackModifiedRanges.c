/*
 * XREFs of NtfsUsnTrackModifiedRanges @ 0x1C01A420C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C000612C (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C01C6880 (NtfsTelemetryUsnEnableRanges.c)
 */

__int64 __fastcall NtfsUsnTrackModifiedRanges(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r15
  char v4; // r13
  char v5; // r12
  __int64 v6; // rdi
  __int64 v7; // r8
  unsigned int v9; // eax
  __m128i *v10; // rax
  unsigned __int64 v11; // r14
  __int64 v12; // rsi
  struct _ERESOURCE *v13; // rdi
  char v14; // r15
  __int16 v15; // r12
  struct _FAST_MUTEX *v16; // rax
  __int64 v17; // rsi
  POWNER_ENTRY *p_OwnerTable; // rax
  __int64 v19; // rcx
  bool v20; // zf
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 ExclusiveWaiters; // rdx
  int Flink_high; // eax
  _LIST_ENTRY *v25; // rdx
  POWNER_ENTRY v26; // r8
  char v27; // si
  char v28; // r14
  PVOID v29; // rcx
  __int64 v30; // rcx
  _QWORD *v31; // rcx
  PVOID v32; // rcx
  SIZE_T Length; // [rsp+40h] [rbp-1A8h]
  SIZE_T v34; // [rsp+48h] [rbp-1A0h]
  size_t v35; // [rsp+60h] [rbp-188h]
  char v36; // [rsp+73h] [rbp-175h] BYREF
  char v37; // [rsp+74h] [rbp-174h]
  char v38; // [rsp+75h] [rbp-173h]
  char v39; // [rsp+76h] [rbp-172h]
  char v40; // [rsp+77h] [rbp-171h]
  char v41; // [rsp+78h] [rbp-170h]
  char v42; // [rsp+79h] [rbp-16Fh]
  char v43; // [rsp+7Ah] [rbp-16Eh]
  PVOID Bcb; // [rsp+80h] [rbp-168h] BYREF
  __int16 v45; // [rsp+88h] [rbp-160h]
  __int64 v46; // [rsp+90h] [rbp-158h] BYREF
  int v47[2]; // [rsp+98h] [rbp-150h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-148h] BYREF
  _QWORD v49[2]; // [rsp+A8h] [rbp-140h] BYREF
  __m128i v50; // [rsp+B8h] [rbp-130h] BYREF
  __int64 v51; // [rsp+C8h] [rbp-120h]
  _QWORD *v52; // [rsp+D0h] [rbp-118h]
  __int64 v53; // [rsp+D8h] [rbp-110h] BYREF
  __int64 v54[12]; // [rsp+E0h] [rbp-108h] BYREF
  _DWORD v55[2]; // [rsp+140h] [rbp-A8h] BYREF
  _LIST_ENTRY *Blink; // [rsp+148h] [rbp-A0h]
  POWNER_ENTRY OwnerTable; // [rsp+150h] [rbp-98h]
  __m128i v58; // [rsp+158h] [rbp-90h] BYREF
  __int64 v59; // [rsp+168h] [rbp-80h] BYREF
  __m128i v60; // [rsp+170h] [rbp-78h] BYREF
  __int64 v61; // [rsp+180h] [rbp-68h]
  _QWORD v62[5]; // [rsp+188h] [rbp-60h] BYREF

  v2 = a2;
  v46 = a2;
  v49[1] = a1;
  v4 = 0;
  v52 = 0LL;
  v40 = 0;
  v41 = 0;
  v39 = 0;
  Bcb = 0LL;
  v49[0] = 0LL;
  v5 = 0;
  v42 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v6 + 48), (__int64)v47, &v48, (__int64)&v59, (__int64)&v53, 1);
  v48 = 0LL;
  if ( v53 && ((*(_WORD *)(v53 + 104) & 0x200) != 0 || !*(_BYTE *)(v2 + 64) && *(_BYTE *)(v6 + 1) == 4) )
  {
    if ( *(_DWORD *)(v6 + 16) < 0x18u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 1198177LL);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1198178LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v7);
      return 3221225485LL;
    }
    v9 = *(_DWORD *)(v6 + 8);
    if ( v9 )
    {
      if ( v9 < 8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 1198185LL);
        NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741811, 1u, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v7 = 1198186LL;
        goto LABEL_10;
      }
      v52 = *(_QWORD **)(v2 + 24);
    }
    v10 = *(__m128i **)(v2 + 24);
    if ( !v10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 1198198LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1198198LL);
    }
    v50 = *v10;
    v51 = v10[1].m128i_i64[0];
    v60 = v50;
    v61 = v51;
    if ( (_mm_cvtsi128_si32(v50) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 1198215LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1198215LL);
    }
    v11 = 0x4000LL;
    if ( v50.m128i_i64[1] > 0x4000uLL )
    {
      if ( v50.m128i_i64[1] >= 0x100000000uLL )
      {
        v11 = 0x100000000LL;
        v50.m128i_i64[1] = 0x100000000LL;
        goto LABEL_34;
      }
      while ( (unsigned __int64)(unsigned int)v11 < v50.m128i_i64[1] )
        LODWORD(v11) = 4 * v11;
      v11 = (unsigned int)v11;
    }
    v50.m128i_i64[1] = v11;
LABEL_34:
    v12 = v51;
    if ( v51 < 0x100000 )
      v12 = 0x100000LL;
    v51 = v12;
    v13 = *(struct _ERESOURCE **)v47;
    NtfsAcquireSharedVcb((__int64)a1, *(struct _ERESOURCE **)v47, 1);
    if ( ((__int64)v13[77].SystemResourcesList.Flink & 1) == 0 )
    {
      v14 = 0;
      v37 = 0;
      v36 = 0;
      v15 = 1;
      v45 = 1;
LABEL_38:
      if ( (unsigned __int16)v15 <= 2u )
      {
        if ( v15 == 2 )
        {
          ExReleaseResourceLite(v13 + 21);
          NtfsAcquireExclusiveVcb((__int64)a1, v13, 1);
        }
        v45 = ++v15;
        v16 = (struct _FAST_MUTEX *)&v13[6];
        while ( 1 )
        {
          v17 = 0LL;
          v48 = 0LL;
          KeAcquireGuardedMutex(v16);
          ExAcquireFastMutex((PFAST_MUTEX)&v13[19].SharedWaiters);
          p_OwnerTable = &v13[19].OwnerTable;
          if ( *p_OwnerTable != (POWNER_ENTRY)p_OwnerTable )
          {
            v17 = *(_QWORD *)&(*p_OwnerTable)[-2].0;
            v48 = v17;
            ++*(_DWORD *)(v17 + 28);
            v4 = 1;
          }
          ExReleaseFastMutex((PFAST_MUTEX)&v13[19].SharedWaiters);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)&v13[6]);
          v20 = v17 == 0;
          if ( !v17 )
            goto LABEL_57;
          v21 = v17;
          if ( *(_QWORD *)(v17 + 104) )
            goto LABEL_48;
          NtfsAcquireExclusiveFcb((__int64)a1, v17, 0LL, 1);
          if ( *(_QWORD *)(v17 + 104) )
            break;
LABEL_49:
          if ( (*(_DWORD *)(v17 + 4) & 0x20100) == 0 )
          {
            NtfsPostUsnChangeWithOverrideOption((__int64)a1, v17, 0x80000000, 0, 0LL, 0LL, 0LL);
            NtfsWriteUsnJournalChanges((__int64)a1);
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
          if ( v4 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)&v13[6]);
            --*(_DWORD *)(v17 + 28);
            v4 = 0;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)&v13[6]);
          }
          NtfsTeardownStructures((__int64)a1, v17, 0LL, 0, &v36);
          if ( !v36 )
          {
            NtfsReleaseFcb((__int64)a1, v17);
            if ( v14 )
              NtfsReleasePagingResourcePriv(v22, v17);
          }
          v14 = 0;
          v37 = 0;
          v20 = v17 == 0;
LABEL_57:
          v16 = (struct _FAST_MUTEX *)&v13[6];
          if ( v20 )
            goto LABEL_38;
        }
        NtfsReleaseFcb((__int64)a1, v17);
        v21 = v17;
LABEL_48:
        NtfsAcquirePagingResourceExclusive(v19, v21, 1u);
        v14 = 1;
        v37 = 1;
        NtfsAcquireExclusiveFcb((__int64)a1, v17, 0LL, 1);
        goto LABEL_49;
      }
      v12 = v51;
      v2 = v46;
      v5 = v42;
    }
    ExclusiveWaiters = (__int64)v13->ExclusiveWaiters;
    if ( !ExclusiveWaiters )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00002B8, 1198426LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 1198426LL);
    }
    Flink_high = HIDWORD(v13->SystemResourcesList.Flink);
    if ( (Flink_high & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 1198431LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 1198431LL);
    }
    if ( (Flink_high & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 1198436LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 1198436LL);
    }
    if ( (Flink_high & 0x100000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00002B7, 1198445LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741129, 0, 0, 1198445LL);
    }
    if ( (Flink_high & 0x80000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00002B8, 1198450LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 1198450LL);
    }
    NtfsAcquireExclusiveScbEx(a1, ExclusiveWaiters, 0);
    v41 = 1;
    ExAcquireResourceExclusiveLite((struct _ERESOURCE *)((char *)v13 + 8032), 1u);
    v40 = 1;
    Blink = v13[77].SystemResourcesList.Blink;
    OwnerTable = v13[77].OwnerTable;
    v55[0] = v13[77].SystemResourcesList.Flink;
    v55[1] = 0;
    if ( (v55[0] & 1) == 0 && v13[18].ExclusiveWaiters < (PVOID)0x2000000 )
    {
      v58 = 0uLL;
      NtfsSetupUsnJournal(a1, (__int64)v13, *((_QWORD *)v13->ExclusiveWaiters + 21), 1, 0, &v58);
    }
    if ( ExIsResourceAcquiredExclusiveLite(v13 + 21) )
      ExConvertExclusiveToSharedLite(v13 + 21);
    memset(v62, 0, sizeof(v62));
    v25 = v13[77].SystemResourcesList.Blink;
    v62[2] = v25;
    v26 = v13[77].OwnerTable;
    v62[1] = v26;
    v62[3] = *((_QWORD *)v13->ExclusiveWaiters + 4);
    if ( ((__int64)v13[77].SystemResourcesList.Flink & 1) != 0 )
      HIDWORD(v62[0]) |= 1u;
    if ( !v25 || (unsigned __int64)v25 > v11 )
    {
      v5 = 1;
      v38 = 1;
      v62[2] = v11;
    }
    if ( !v26 || (__int64)v26 > v12 )
    {
      v5 = 1;
      v38 = 1;
      v62[1] = v12;
    }
    if ( (v62[0] & 0x100000000LL) == 0 )
    {
      v5 = 1;
      v38 = 1;
      HIDWORD(v62[0]) |= 1u;
    }
    memset(v54, 0, 0x58uLL);
    v27 = 1;
    v39 = 1;
    LODWORD(v35) = 0;
    v28 = NtfsLookupInFileRecord(
            (__int64)a1,
            *((_QWORD *)v13->ExclusiveWaiters + 21),
            (_DWORD *)(*((_QWORD *)v13->ExclusiveWaiters + 21) + 8LL),
            0x80u,
            &_Info,
            0LL,
            0,
            0LL,
            v35,
            (__int64)v54);
    v43 = v28;
    if ( v28 )
    {
      NtfsMapAttributeValue((__int64)a1, *((_QWORD *)v13->ExclusiveWaiters + 21), v49, &v46, &Bcb, (int **)v54);
      if ( (unsigned int)v46 < 0x28 )
      {
        v38 = 1;
        goto LABEL_100;
      }
      v62[3] = *(_QWORD *)(v49[0] + 24LL);
    }
    if ( !v5 )
    {
LABEL_121:
      v31 = v52;
      if ( v52 )
      {
        *(_QWORD *)(v2 + 56) = 8LL;
        *v31 = v62[3];
      }
      if ( NtfsTelemetryGuard(0x800u) )
        NtfsTelemetryUsnEnableRanges((_DWORD)a1, (_DWORD)v13, (unsigned int)&v60, (unsigned int)v55, (__int64)&v50);
      v32 = Bcb;
      if ( Bcb )
      {
        if ( v54[2] )
          CcUnpinData(Bcb);
        else
          v54[2] = (__int64)Bcb;
        Bcb = 0LL;
      }
      if ( v27 )
        NtfsCleanupAttributeContext((__int64)v32, v54);
      ExReleaseResourceLite((struct _ERESOURCE *)((char *)v13 + 8032));
      NtfsReleaseFcb((__int64)a1, *((_QWORD *)v13->ExclusiveWaiters + 21));
      ExReleaseResourceLite(v13 + 21);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, 0, v2 != 0, 1);
      return 0LL;
    }
LABEL_100:
    if ( !v28 )
      goto LABEL_111;
    if ( (unsigned int)v46 >= 0x28 )
    {
      v29 = (PVOID)v49[0];
      if ( *(_WORD *)v49[0] == 18762 )
      {
        if ( *(_WORD *)(v49[0] + 2LL) )
        {
LABEL_110:
          if ( v28 )
          {
            if ( (unsigned int)v46 < 0x28 )
              goto LABEL_120;
            v29 = (PVOID)v49[0];
            if ( *(_WORD *)v49[0] != 18762 || *(_WORD *)(v49[0] + 2LL) < 2u )
              goto LABEL_120;
            HIDWORD(v62[0]) |= *(_DWORD *)(v49[0] + 4LL);
            LODWORD(Length) = 28;
            NtfsChangeAttributeValue(
              (__int64)a1,
              *((_QWORD *)v13->ExclusiveWaiters + 21),
              4u,
              (char *)v62 + 4,
              Length,
              0,
              1,
              0,
              0,
              v54);
            if ( v54[2] )
            {
              v29 = Bcb;
              if ( !Bcb )
                goto LABEL_120;
              CcUnpinData(Bcb);
            }
            else
            {
              v54[2] = (__int64)Bcb;
            }
            Bcb = 0LL;
            goto LABEL_120;
          }
LABEL_111:
          LODWORD(v62[0]) = 149834;
          LODWORD(v34) = 40;
          NtfsCreateAttributeWithValue(
            (__int64)a1,
            *((_QWORD *)v13->ExclusiveWaiters + 21),
            0x80u,
            &_Info,
            (char *)v62,
            v34,
            0,
            0LL,
            1,
            (PVOID *)v54);
LABEL_120:
          NtfsCleanupAttributeContext((__int64)v29, v54);
          v27 = 0;
          v39 = 0;
          v13[77].SystemResourcesList.Blink = (_LIST_ENTRY *)v62[2];
          v13[77].OwnerTable = (POWNER_ENTRY)v62[1];
          LODWORD(v13[77].SystemResourcesList.Flink) |= 1u;
          goto LABEL_121;
        }
      }
    }
    if ( v54[2] )
    {
      if ( !Bcb )
      {
LABEL_109:
        NtfsDeleteAttributeRecord((__int64)a1, *((_QWORD *)v13->ExclusiveWaiters + 21), 5, (int **)v54);
        NtfsCleanupAttributeContext(v30, v54);
        memset(v54, 0, 0x58uLL);
        v28 = 0;
        v43 = 0;
        goto LABEL_110;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v54[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_109;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 1198167LL);
  NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)v2, -1073741790, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1198168LL);
  return 3221225506LL;
}
