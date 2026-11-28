/*
 * XREFs of NtfsRenameToPrivateDir @ 0x1C01B181C
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000A850 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0029478 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsConvertULongToMungedName @ 0x1C003D870 (NtfsConvertULongToMungedName.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00A9C98 (NtfsMoveLinkToNewDir.c)
 *     NtfsLookupLcbByFlags @ 0x1C00AB810 (NtfsLookupLcbByFlags.c)
 *     NtfsRemovePrefixSafe @ 0x1C00AC220 (NtfsRemovePrefixSafe.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1920 (NtfsUpdateNormalizedName.c)
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 *     NtfsReleaseSharedResources @ 0x1C00D1E40 (NtfsReleaseSharedResources.c)
 *     NtfsSetTunneledData @ 0x1C00E4C58 (NtfsSetTunneledData.c)
 *     NtfsRenameCleanup @ 0x1C00E624C (NtfsRenameCleanup.c)
 *     NtfsUpdateFcb @ 0x1C00E6308 (NtfsUpdateFcb.c)
 *     NtfsLookupEntry @ 0x1C00E6688 (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C00E67D4 (NtfsIsFileNameValid.c)
 *     NtfsReportDirNotify @ 0x1C00EACB0 (NtfsReportDirNotify.c)
 *     NtfsAddLink @ 0x1C00EF1CC (NtfsAddLink.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRemoveLink @ 0x1C00FE39C (NtfsRemoveLink.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupPrimaryLink @ 0x1C01123D0 (NtfsLookupPrimaryLink.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C011D530 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0148338 (TxfConvertTxfFileIdToMungedName.c)
 */

__int64 __fastcall NtfsRenameToPrivateDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        void *a8)
{
  __int64 v9; // r13
  __int64 v10; // rsi
  char v11; // cl
  __int64 v12; // rbx
  USHORT v13; // r15
  PWCH Buffer; // rbx
  ULONG v15; // eax
  _BYTE *v16; // rbx
  char v17; // al
  char v18; // si
  __int64 v19; // r15
  unsigned __int8 *v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // r12
  unsigned __int16 v23; // r13
  _WORD *v24; // rbx
  __int64 *v25; // rax
  __int64 v26; // rdx
  char v27; // r8
  __int64 v28; // rbx
  bool v29; // si
  char v30; // al
  unsigned __int8 *v31; // r13
  char v32; // r9
  __int64 v33; // rax
  PVOID v34; // rsi
  _QWORD *v35; // rbx
  char v36; // cl
  __int64 v37; // rbx
  unsigned int v38; // r15d
  unsigned __int16 v40[2]; // [rsp+70h] [rbp-288h] BYREF
  __int16 v41; // [rsp+74h] [rbp-284h] BYREF
  unsigned __int16 v42; // [rsp+78h] [rbp-280h]
  UNICODE_STRING Source; // [rsp+80h] [rbp-278h] BYREF
  unsigned int v44; // [rsp+90h] [rbp-268h]
  __int64 v45; // [rsp+98h] [rbp-260h]
  __int64 v46; // [rsp+A0h] [rbp-258h]
  __int64 v47; // [rsp+A8h] [rbp-250h]
  __int64 v48; // [rsp+B0h] [rbp-248h]
  PVOID P; // [rsp+B8h] [rbp-240h]
  PVOID v50; // [rsp+C0h] [rbp-238h] BYREF
  _UNICODE_STRING Destination; // [rsp+C8h] [rbp-230h] BYREF
  unsigned __int16 v52[4]; // [rsp+D8h] [rbp-220h] BYREF
  PVOID PoolWithTag; // [rsp+E0h] [rbp-218h]
  _QWORD v54[7]; // [rsp+E8h] [rbp-210h] BYREF
  ULONG Seed; // [rsp+120h] [rbp-1D8h] BYREF
  ULONG DataLength; // [rsp+124h] [rbp-1D4h] BYREF
  void *Src; // [rsp+128h] [rbp-1D0h] BYREF
  PVOID v58; // [rsp+130h] [rbp-1C8h]
  __int64 v59; // [rsp+138h] [rbp-1C0h]
  unsigned __int64 v60; // [rsp+140h] [rbp-1B8h] BYREF
  __int64 v61; // [rsp+148h] [rbp-1B0h]
  __int64 v62; // [rsp+150h] [rbp-1A8h]
  __int64 v63; // [rsp+158h] [rbp-1A0h]
  _QWORD v64[3]; // [rsp+160h] [rbp-198h] BYREF
  PVOID v65; // [rsp+178h] [rbp-180h]
  __int64 v66; // [rsp+180h] [rbp-178h] BYREF
  __int64 v67[12]; // [rsp+190h] [rbp-168h] BYREF
  UNICODE_STRING ShortName; // [rsp+1F0h] [rbp-108h] BYREF
  UNICODE_STRING LongName; // [rsp+200h] [rbp-F8h] BYREF
  char v70; // [rsp+210h] [rbp-E8h] BYREF
  _BYTE v71[56]; // [rsp+228h] [rbp-D0h] BYREF
  __int64 KeyByShortName[10]; // [rsp+260h] [rbp-98h] BYREF

  v59 = a4;
  v47 = a3;
  v63 = a1;
  v61 = a6;
  Src = a8;
  v44 = 0;
  v9 = *(_QWORD *)(a3 + 88);
  v48 = v9;
  v62 = v9;
  v10 = *(_QWORD *)(v9 + 192);
  v46 = v10;
  v50 = 0LL;
  v41 = 0;
  P = 0LL;
  v64[0] = 0LL;
  v64[1] = 0LL;
  v45 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  memset(v54, 0, sizeof(v54));
  ShortName.Buffer = (PWCH)&v70;
  LongName.Buffer = (PWCH)v71;
  *(_DWORD *)&ShortName.Length = 1572864;
  *(_DWORD *)&LongName.Length = 3407872;
  memset(KeyByShortName, 0, sizeof(KeyByShortName));
  v11 = BYTE1(v54[5]) | 0x18;
  *(_WORD *)((char *)&v54[5] + 1) |= 0x258u;
  v54[0] = a1;
  v54[3] = a6;
  v12 = v47;
  v54[1] = v47;
  v65 = 0LL;
  PoolWithTag = 0LL;
  if ( (a7 & 8) == 0 )
    BYTE1(v54[5]) = v11 | 0x41;
  v13 = *((_WORD *)&NtfsSystemFilesEx + 8 * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v9 + 192) + 168LL) + 34LL))
      + 50;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v13, 0x3066744Eu);
  Source.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x3066744Eu);
  while ( 1 )
  {
    Destination.Length = 0;
    Destination.MaximumLength = v13;
    *(_DWORD *)&Source.Length = 3145776;
    RtlAppendUnicodeStringToString(
      &Destination,
      (PCUNICODE_STRING)&NtfsSystemFilesEx + *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v9 + 192) + 168LL) + 34LL));
    RtlAppendUnicodeToString(&Destination, L"\\");
    v60 = *(unsigned int *)(v12 + 8)
        + ((*(unsigned __int16 *)(v12 + 12) + ((unsigned __int64)*(unsigned __int16 *)(v12 + 14) << 16)) << 32);
    TxfConvertTxfFileIdToMungedName((__int64 *)&v60, (__int64)Source.Buffer);
    Seed = a5;
    Buffer = Source.Buffer;
    v15 = RtlRandomEx(&Seed);
    NtfsConvertULongToMungedName(v15, (__int64)(Buffer + 16));
    RtlAppendUnicodeStringToString(&Destination, &Source);
    if ( Source.Length > 0x1FEu || !NtfsIsFileNameValid(&Source.Length, 0) )
      break;
    v16 = Src;
    if ( !*(_BYTE *)Src )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v54[3], 0);
      *v16 = 1;
    }
    if ( !*(_WORD *)(v54[3] + 640LL) )
      NtfsBuildNormalizedNameWithTxfIsolation(
        a1,
        *(_QWORD *)(v54[3] + 168LL),
        v54[3],
        0,
        0LL,
        0LL,
        (_OWORD *)(v54[3] + 640LL));
    if ( v59
      && *(_WORD *)v59 == 1795
      && *(_QWORD *)(v59 + 608) != v59 + 608
      && (!a1
       || (*(_DWORD *)(a1 + 12) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 88LL) + 2232LL)) )
    {
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 465372LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465372LL);
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
    }
    else
    {
      if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v10 + 168), v10, 2) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 465387LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465387LL);
      }
      if ( (*(_DWORD *)(v10 + 184) & 0x200) != 0 )
        NtfsSnapshotScb(a1, v10);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a5 + 216) + 65LL) & 3) != 0 && (a7 & 1) != 0 )
      BYTE2(v54[5]) |= 4u;
    v17 = NtfsLookupEntry(a1, v10, a7 & 1, &Source.Length, &v50, &v41, 0LL, &v66, &v54[4], 0LL);
    v18 = (LOBYTE(v54[5]) ^ (32 * v17)) & 0x20 ^ LOBYTE(v54[5]);
    LOBYTE(v54[5]) = v18;
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_QWORD *)(a1 + 32) )
        NtfsReleaseSharedResources(a1);
      NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v9 + 48));
    }
    v12 = v47;
    if ( (v18 & 0x20) == 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a5 + 216) + 65LL) & 3) == 2 )
      {
        memset(v67, 0, 0x58uLL);
        v19 = v54[1];
        NtfsLookupPrimaryLink(a1, v54[1], v67, (__int64 *)&Src);
        v20 = (unsigned __int8 *)Src;
        P = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *((unsigned __int8 *)Src + 64) + 66, 0x3066744Eu);
        memmove(P, v20, 2LL * v20[64] + 66);
        NtfsCleanupAttributeContext(v21, v67);
      }
      else
      {
        v19 = v54[1];
      }
      LOBYTE(v41) = BYTE1(v54[5]) & 1;
      v22 = v54[3];
      if ( (v54[5] & 0x100LL) != 0 )
      {
        v40[0] = *(_WORD *)(v54[3] + 640LL) + *(_WORD *)(a5 + 112);
        v23 = v40[0] + 2;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)(v40[0] + 2), 0x3066744Eu);
        v58 = PoolWithTag;
        memmove(PoolWithTag, *(const void **)(v22 + 648), *(unsigned __int16 *)(v22 + 640));
        v24 = (char *)PoolWithTag + *(unsigned __int16 *)(v22 + 640);
        v58 = v24;
        if ( *(_WORD *)(v61 + 640) == 2 )
        {
          v23 = v40[0];
        }
        else
        {
          *v24++ = 92;
          v58 = v24;
        }
        memmove(v24, *(const void **)(a5 + 120), *(unsigned __int16 *)(a5 + 112));
        v52[0] = v23;
        v52[1] = v23;
        v42 = (_WORD)v24 - (_WORD)PoolWithTag;
        v9 = v48;
      }
      if ( v54[4] )
      {
        CcUnpinData((PVOID)v54[4]);
        v54[4] = 0LL;
      }
      LOBYTE(KeyByShortName[9]) = 0;
      if ( *(int *)(v9 + 4) < 0 || (*(_DWORD *)(v45 + 80) & 0x20000) != 0 )
        v25 = 0LL;
      else
        v25 = KeyByShortName;
      NtfsRemoveLink(a1, v19, v22, (const void **)(a5 + 112), (__int64)&ShortName, (__int64)v25);
      v26 = v45;
      if ( (a7 & 8) == 0
        && (*(_DWORD *)(v19 + 160) & 0x10000000) == 0
        && *(_DWORD *)(v9 + 4) >= 0
        && (*(_DWORD *)(v45 + 80) & 0x20000) == 0 )
      {
        v27 = *(_BYTE *)(*(_QWORD *)(a5 + 216) + 65LL);
        KeyByShortName[0] = *(_QWORD *)(v19 + 112);
        BYTE1(KeyByShortName[9]) = (v27 & 2) != 0;
        FsRtlAddToTunnelCache(
          (TUNNEL *)(v9 + 4720),
          *(_QWORD *)(*(_QWORD *)(v22 + 168) + 8LL),
          &ShortName,
          &LongName,
          BYTE1(KeyByShortName[9]),
          0x50u,
          KeyByShortName);
        v26 = v45;
      }
      if ( (*(_DWORD *)(v19 + 160) & 0x10000000) == 0 && *(_DWORD *)(v9 + 4) >= 0 )
      {
        v28 = v46;
        if ( (*(_DWORD *)(v26 + 80) & 0x20000) == 0 )
        {
          DataLength = 80;
          if ( FsRtlFindInTunnelCache(
                 (TUNNEL *)(v9 + 4720),
                 *(_QWORD *)(*(_QWORD *)(v46 + 168) + 8LL),
                 &Source,
                 &ShortName,
                 &LongName,
                 &DataLength,
                 KeyByShortName) )
          {
            v18 |= 0x40u;
            LOBYTE(v54[5]) = v18;
            if ( (v18 & 1) == 0 )
            {
              if ( LOBYTE(KeyByShortName[9]) )
              {
                NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v9 + 160), 0);
                v18 |= 1u;
                LOBYTE(v54[5]) = v18;
              }
            }
          }
        }
      }
      else
      {
        v28 = v46;
      }
      v29 = (v18 & 0x40) != 0;
      v30 = BYTE1(KeyByShortName[9]);
      if ( !v29 )
        v30 = 0;
      LOBYTE(v26) = (v54[5] & 0x40000LL) != 0;
      v31 = (unsigned __int8 *)v50;
      NtfsAddLink(
        a1,
        v26,
        v30,
        v28,
        v19,
        (__int64)v50,
        0LL,
        v40,
        0LL,
        0LL,
        (unsigned __int64)&ShortName & -(__int64)v29,
        0LL);
      if ( v29 )
      {
        NtfsSetTunneledData(a1, v19, (__int64)KeyByShortName);
        *(_DWORD *)(v19 + 168) |= 0x40u;
        *(_DWORD *)(v19 + 4) |= 0x10u;
        if ( LOBYTE(v40[0]) == 2 )
          memmove(Source.Buffer, ShortName.Buffer, Source.Length);
      }
      v31[65] = v40[0];
      NtfsUpdateFcb(*(_QWORD *)(v28 + 168), -1610612720);
      v33 = (__int64)v31;
      if ( (v31[65] & 3) == 2 )
        v33 = 0LL;
      v34 = P;
      NtfsMoveLinkToNewDir(
        a1,
        (__m128i *)&Destination,
        &Source,
        v32,
        v28,
        v19,
        0,
        a5,
        v54[5],
        (__int64)v64,
        10,
        (__int64)P,
        v33);
      v35 = 0LL;
      v36 = *(_BYTE *)(*(_QWORD *)(a5 + 216) + 65LL) & 3;
      if ( (unsigned __int8)(v36 - 1) <= 1u )
        v35 = NtfsLookupLcbByFlags(v47, (v36 == 1) + 1);
      FsRtlAcquireHeaderMutex(*(_QWORD *)(a5 + 24) + 104LL, *(_QWORD *)(a5 + 24) + 144LL);
      NtfsRemovePrefixSafe(a5);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(a5 + 24) + 104LL, *(_QWORD *)(a5 + 24) + 144LL);
      if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 88LL) + 4968LL),
          *(unsigned int *)(a5 + 208),
          a5);
        *(_DWORD *)(a5 + 208) = 0;
        *(_DWORD *)(a5 + 4) &= ~0x20u;
      }
      *(_DWORD *)(a5 + 180) = 0;
      if ( v35 )
      {
        FsRtlAcquireHeaderMutex(v35[3] + 104LL, v35[3] + 144LL);
        NtfsRemovePrefixSafe((__int64)v35);
        FsRtlReleaseHeaderMutex(v35[3] + 104LL, v35[3] + 144LL);
        if ( (*((_DWORD *)v35 + 1) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            (_DWORD *)(*(_QWORD *)(v35[6] + 88LL) + 4968LL),
            *((unsigned int *)v35 + 52),
            (__int64)v35);
          *((_DWORD *)v35 + 52) = 0;
          *((_DWORD *)v35 + 1) &= ~0x20u;
        }
        *((_DWORD *)v35 + 45) = 0;
      }
      NtfsFreeSnapshotsForFcb(a1, v47);
      *(_DWORD *)(a5 + 4) |= 0x40u;
      if ( (*(_DWORD *)(v19 + 160) & 0x10000000) != 0 )
        NtfsUpdateNormalizedName(a1, v46, v59, v31, 0);
      NtfsUpdateFcb(*(_QWORD *)(v22 + 168), -1610612720);
      v37 = v48;
      if ( (_BYTE)v41 )
        NtfsReportDirNotify(
          a1,
          v22,
          v48,
          v52,
          v42,
          0LL,
          ((*(_DWORD *)(v19 + 160) & 0x10000000) != 0) + 1,
          2,
          *(_QWORD *)(v22 + 168),
          v19);
      v38 = v44;
      goto LABEL_84;
    }
    v10 = v46;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, 465338LL);
  v38 = -1073741773;
  v31 = (unsigned __int8 *)v50;
  v37 = v48;
  v34 = P;
LABEL_84:
  NtfsRenameCleanup((__int64)v54);
  if ( v34 )
    ExFreePoolWithTag(v34, 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( Source.Buffer )
    ExFreePoolWithTag(Source.Buffer, 0);
  if ( v65 )
    ExFreePoolWithTag(v65, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v31 )
    ExFreePoolWithTag(v31, 0);
  if ( (_BYTE *)LongName.Buffer != v71 )
    ExFreePoolWithTag(LongName.Buffer, 0);
  if ( (v54[5] & 1) != 0 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v37 + 160) + 168LL));
  return v38;
}
