/*
 * XREFs of NtfsRenameToPrivateDir @ 0x1C019E478
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0008A10 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C00136E8 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsConvertULongToMungedName @ 0x1C0039A28 (NtfsConvertULongToMungedName.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BDDC0 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReleaseSharedResources @ 0x1C00CD6C0 (NtfsReleaseSharedResources.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddLink @ 0x1C00E19D8 (NtfsAddLink.c)
 *     NtfsUpdateFcb @ 0x1C00E8778 (NtfsUpdateFcb.c)
 *     NtfsRenameCleanup @ 0x1C00EC8D0 (NtfsRenameCleanup.c)
 *     NtfsIsFileNameValid @ 0x1C00EC964 (NtfsIsFileNameValid.c)
 *     NtfsLookupEntry @ 0x1C00ECCD4 (NtfsLookupEntry.c)
 *     NtfsRemoveLink @ 0x1C00ECFB4 (NtfsRemoveLink.c)
 *     NtfsSetTunneledData @ 0x1C00EDCC4 (NtfsSetTunneledData.c)
 *     NtfsLookupLcbByFlags @ 0x1C00EE3CC (NtfsLookupLcbByFlags.c)
 *     NtfsRemovePrefixSafe @ 0x1C00EED4C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 *     NtfsReportDirNotify @ 0x1C00FAE50 (NtfsReportDirNotify.c)
 *     NtfsMoveLinkToNewDir @ 0x1C010C644 (NtfsMoveLinkToNewDir.c)
 *     NtfsLookupPrimaryLink @ 0x1C011352C (NtfsLookupPrimaryLink.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0138454 (TxfConvertTxfFileIdToMungedName.c)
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
  __int64 v9; // rbx
  __int64 *v10; // r15
  __int64 v11; // rsi
  char v12; // al
  USHORT v13; // r13
  PWCH Buffer; // rbx
  ULONG v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  _BYTE *v18; // rbx
  char v19; // al
  char v20; // si
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r15
  unsigned __int8 *v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // r13
  _WORD *v27; // rbx
  __int64 *v28; // rax
  __int64 v29; // r9
  __int64 v30; // rdx
  char v31; // r8
  __int64 v32; // rbx
  bool v33; // si
  char v34; // al
  unsigned __int8 *v35; // r13
  char v36; // r9
  __int64 v37; // rax
  PVOID v38; // rsi
  __int64 v39; // r8
  _QWORD *v40; // rbx
  char v41; // cl
  __int64 v42; // r8
  __int64 v43; // r10
  unsigned int v44; // ebx
  __int64 v45; // r8
  int Data; // [rsp+30h] [rbp-2A8h]
  unsigned __int16 v48; // [rsp+60h] [rbp-278h] BYREF
  __int16 v49; // [rsp+64h] [rbp-274h] BYREF
  unsigned __int16 v50; // [rsp+68h] [rbp-270h]
  __int64 *v51; // [rsp+70h] [rbp-268h]
  UNICODE_STRING Source; // [rsp+78h] [rbp-260h] BYREF
  unsigned int v53; // [rsp+88h] [rbp-250h]
  __int64 v54; // [rsp+90h] [rbp-248h]
  __int64 v55; // [rsp+98h] [rbp-240h]
  _QWORD v56[6]; // [rsp+A0h] [rbp-238h] BYREF
  __int64 v57; // [rsp+D0h] [rbp-208h]
  PVOID P; // [rsp+D8h] [rbp-200h]
  PVOID v59; // [rsp+E0h] [rbp-1F8h] BYREF
  _UNICODE_STRING Destination; // [rsp+E8h] [rbp-1F0h] BYREF
  unsigned __int16 v61[4]; // [rsp+F8h] [rbp-1E0h] BYREF
  PVOID PoolWithTag; // [rsp+100h] [rbp-1D8h]
  ULONG Seed; // [rsp+108h] [rbp-1D0h] BYREF
  ULONG DataLength; // [rsp+10Ch] [rbp-1CCh] BYREF
  void *Src; // [rsp+110h] [rbp-1C8h] BYREF
  PVOID v66; // [rsp+118h] [rbp-1C0h]
  __int64 v67; // [rsp+120h] [rbp-1B8h]
  unsigned __int64 v68; // [rsp+128h] [rbp-1B0h] BYREF
  __int64 v69; // [rsp+130h] [rbp-1A8h]
  __int64 *v70; // [rsp+138h] [rbp-1A0h]
  __int64 v71; // [rsp+140h] [rbp-198h]
  __int64 v72[3]; // [rsp+148h] [rbp-190h] BYREF
  PVOID v73; // [rsp+160h] [rbp-178h]
  __int64 v74; // [rsp+168h] [rbp-170h] BYREF
  __int64 v75[12]; // [rsp+170h] [rbp-168h] BYREF
  UNICODE_STRING ShortName; // [rsp+1D0h] [rbp-108h] BYREF
  UNICODE_STRING LongName; // [rsp+1E0h] [rbp-F8h] BYREF
  char v78; // [rsp+1F0h] [rbp-E8h] BYREF
  _BYTE v79[56]; // [rsp+208h] [rbp-D0h] BYREF
  __int64 KeyByShortName[10]; // [rsp+240h] [rbp-98h] BYREF

  v67 = a4;
  v57 = a3;
  v71 = a1;
  v69 = a6;
  Src = a8;
  v53 = 0;
  v9 = a3;
  v10 = *(__int64 **)(a3 + 88);
  v51 = v10;
  v70 = v10;
  v11 = v10[24];
  v55 = v11;
  v59 = 0LL;
  v49 = 0;
  P = 0LL;
  v72[0] = 0LL;
  v72[1] = 0LL;
  v54 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  memset(v56, 0, sizeof(v56));
  ShortName.Buffer = (PWCH)&v78;
  LongName.Buffer = (PWCH)v79;
  *(_DWORD *)&ShortName.Length = 1572864;
  *(_DWORD *)&LongName.Length = 3407872;
  memset(KeyByShortName, 0, sizeof(KeyByShortName));
  v12 = BYTE1(v56[5]) | 0x58;
  *(_WORD *)((char *)&v56[5] + 1) |= 0x258u;
  v56[0] = a1;
  v56[3] = a6;
  v56[1] = v9;
  v73 = 0LL;
  PoolWithTag = 0LL;
  if ( (a7 & 8) == 0 )
    BYTE1(v56[5]) = v12 | 1;
  v13 = *((_WORD *)&NtfsSystemFilesEx + 8 * *(unsigned __int16 *)(*(_QWORD *)(v10[24] + 168) + 34LL)) + 50;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v13, 0x3066744Eu);
  Source.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x3066744Eu);
  while ( 1 )
  {
    Destination.Length = 0;
    Destination.MaximumLength = v13;
    *(_DWORD *)&Source.Length = 3145776;
    RtlAppendUnicodeStringToString(
      &Destination,
      (PCUNICODE_STRING)&NtfsSystemFilesEx + *(unsigned __int16 *)(*(_QWORD *)(v10[24] + 168) + 34LL));
    RtlAppendUnicodeToString(&Destination, L"\\");
    v68 = *(unsigned int *)(v9 + 8)
        + ((*(unsigned __int16 *)(v9 + 12) + ((unsigned __int64)*(unsigned __int16 *)(v9 + 14) << 16)) << 32);
    TxfConvertTxfFileIdToMungedName((__int64 *)&v68, (__int64)Source.Buffer);
    Seed = a5;
    Buffer = Source.Buffer;
    v15 = RtlRandomEx(&Seed);
    NtfsConvertULongToMungedName(v15, (__int64)(Buffer + 16));
    RtlAppendUnicodeStringToString(&Destination, &Source);
    if ( Source.Length > 0x1FEu || !NtfsIsFileNameValid(&Source.Length, 0) )
      break;
    v18 = Src;
    if ( !*(_BYTE *)Src )
    {
      NtfsAcquireExclusiveScbEx(a1, v56[3], 0);
      *v18 = 1;
    }
    if ( !*(_WORD *)(v56[3] + 632LL) )
      NtfsBuildNormalizedNameWithTxfIsolation(
        a1,
        *(_QWORD *)(v56[3] + 168LL),
        v56[3],
        0,
        0LL,
        0LL,
        (_OWORD *)(v56[3] + 632LL));
    if ( v67
      && *(_WORD *)v67 == 1795
      && *(_QWORD *)(v67 + 600) != v67 + 600
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a5 + 40) + 88LL) + 2232LL)) )
    {
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 465359LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465359LL);
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, v11, 0);
    }
    else
    {
      if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v11 + 168), v11, 2) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 465374LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465374LL);
      }
      if ( (*(_DWORD *)(v11 + 184) & 0x200) != 0 )
        NtfsSnapshotScb(a1, v11);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a5 + 208) + 65LL) & 3) != 0 && (a7 & 1) != 0 )
      BYTE2(v56[5]) |= 4u;
    v19 = NtfsLookupEntry(a1, v11, a7 & 1, &Source.Length, &v59, &v49, 0LL, &v74, &v56[4], 0LL);
    v20 = (LOBYTE(v56[5]) ^ (32 * v19)) & 0x20 ^ LOBYTE(v56[5]);
    LOBYTE(v56[5]) = v20;
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_QWORD *)(a1 + 32) )
        NtfsReleaseSharedResources(a1, v21, v22);
      NtfsReleaseExclusiveScbIfOwned(a1, v10[6]);
    }
    v9 = v57;
    if ( (v20 & 0x20) == 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a5 + 208) + 65LL) & 3) == 2 )
      {
        memset(v75, 0, 0x58uLL);
        v23 = v56[1];
        NtfsLookupPrimaryLink(a1, v56[1], v75, (__int64 *)&Src);
        v24 = (unsigned __int8 *)Src;
        P = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *((unsigned __int8 *)Src + 64) + 66, 0x3066744Eu);
        memmove(P, v24, 2LL * v24[64] + 66);
        NtfsCleanupAttributeContext(v25, v75);
      }
      else
      {
        v23 = v56[1];
      }
      LOBYTE(v49) = BYTE1(v56[5]) & 1;
      v26 = v56[3];
      if ( (v56[5] & 0x100LL) != 0 )
      {
        v50 = *(_WORD *)(a5 + 104) + *(_WORD *)(v56[3] + 632LL);
        v48 = v50 + 2;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)(v50 + 2), 0x3066744Eu);
        v66 = PoolWithTag;
        memmove(PoolWithTag, *(const void **)(v26 + 640), *(unsigned __int16 *)(v26 + 632));
        v27 = (char *)PoolWithTag + *(unsigned __int16 *)(v26 + 632);
        v66 = v27;
        if ( *(_WORD *)(v69 + 632) == 2 )
        {
          v48 = v50;
        }
        else
        {
          *v27++ = 92;
          v66 = v27;
        }
        memmove(v27, *(const void **)(a5 + 112), *(unsigned __int16 *)(a5 + 104));
        v61[0] = v48;
        v61[1] = v48;
        v50 = (_WORD)v27 - (_WORD)PoolWithTag;
      }
      if ( v56[4] )
      {
        CcUnpinData((PVOID)v56[4]);
        v56[4] = 0LL;
      }
      LOBYTE(KeyByShortName[9]) = 0;
      if ( *((int *)v51 + 1) < 0 || (*(_DWORD *)(v54 + 80) & 0x20000) != 0 )
        v28 = 0LL;
      else
        v28 = KeyByShortName;
      NtfsRemoveLink(a1, v23, v26, (const void **)(a5 + 104), (__int64)&ShortName, (__int64)v28);
      v29 = (__int64)v51;
      v30 = v54;
      if ( (a7 & 8) == 0
        && (*(_DWORD *)(v23 + 160) & 0x10000000) == 0
        && *((_DWORD *)v51 + 1) >= 0
        && (*(_DWORD *)(v54 + 80) & 0x20000) == 0 )
      {
        v31 = *(_BYTE *)(*(_QWORD *)(a5 + 208) + 65LL);
        KeyByShortName[0] = *(_QWORD *)(v23 + 112);
        BYTE1(KeyByShortName[9]) = (v31 & 2) != 0;
        FsRtlAddToTunnelCache(
          (TUNNEL *)(v51 + 590),
          *(_QWORD *)(*(_QWORD *)(v26 + 168) + 8LL),
          &ShortName,
          &LongName,
          BYTE1(KeyByShortName[9]),
          0x50u,
          KeyByShortName);
        v29 = (__int64)v51;
        v30 = v54;
      }
      if ( (*(_DWORD *)(v23 + 160) & 0x10000000) == 0 && *(_DWORD *)(v29 + 4) >= 0 )
      {
        v32 = v55;
        if ( (*(_DWORD *)(v30 + 80) & 0x20000) == 0 )
        {
          DataLength = 80;
          if ( FsRtlFindInTunnelCache(
                 (TUNNEL *)(v29 + 4720),
                 *(_QWORD *)(*(_QWORD *)(v55 + 168) + 8LL),
                 &Source,
                 &ShortName,
                 &LongName,
                 &DataLength,
                 KeyByShortName) )
          {
            v20 |= 0x40u;
            LOBYTE(v56[5]) = v20;
            if ( (v20 & 1) == 0 )
            {
              if ( LOBYTE(KeyByShortName[9]) )
              {
                NtfsAcquireExclusiveScbEx(a1, v51[20], 0);
                v20 |= 1u;
                LOBYTE(v56[5]) = v20;
              }
            }
          }
        }
      }
      else
      {
        v32 = v55;
      }
      v33 = (v20 & 0x40) != 0;
      v34 = BYTE1(KeyByShortName[9]);
      if ( !v33 )
        v34 = 0;
      v35 = (unsigned __int8 *)v59;
      NtfsAddLink(
        a1,
        (v56[5] & 0x40000LL) != 0,
        v34,
        v32,
        v23,
        (__int64)v59,
        0LL,
        &v48,
        0LL,
        0LL,
        (_WORD *)((unsigned __int64)&ShortName & -(__int64)v33),
        0LL);
      if ( v33 )
      {
        NtfsSetTunneledData(a1, v23, (__int64)KeyByShortName);
        *(_DWORD *)(v23 + 168) |= 0x40u;
        *(_DWORD *)(v23 + 4) |= 0x10u;
        if ( (_BYTE)v48 == 2 )
          memmove(Source.Buffer, ShortName.Buffer, Source.Length);
      }
      v35[65] = v48;
      NtfsUpdateFcb(*(_QWORD *)(v32 + 168), -1610612720);
      v37 = (__int64)v35;
      if ( (v35[65] & 3) == 2 )
        v37 = 0LL;
      v38 = P;
      NtfsMoveLinkToNewDir(
        a1,
        (__m128i *)&Destination,
        (const void **)&Source,
        v36,
        v32,
        v23,
        a5,
        v56[5],
        (const void **)v72,
        10,
        (__int64)P,
        v37);
      v40 = 0LL;
      v41 = *(_BYTE *)(*(_QWORD *)(a5 + 208) + 65LL) & 3;
      if ( (unsigned __int8)(v41 - 1) <= 1u )
        v40 = NtfsLookupLcbByFlags(v57, (v41 == 1) + 1);
      FsRtlAcquireHeaderMutex(*(_QWORD *)(a5 + 24) + 104LL, *(_QWORD *)(a5 + 24) + 144LL, v39);
      NtfsRemovePrefixSafe(a5);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(a5 + 24) + 104LL, *(_QWORD *)(a5 + 24) + 144LL);
      if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 40) + 88LL) + 5032LL), *(_DWORD *)(a5 + 200), a5);
        *(_DWORD *)(a5 + 200) = 0;
        *(_DWORD *)(a5 + 4) &= ~0x20u;
      }
      *(_DWORD *)(a5 + 172) = 0;
      if ( v40 )
      {
        FsRtlAcquireHeaderMutex(v40[3] + 104LL, v40[3] + 144LL, v42);
        NtfsRemovePrefixSafe((__int64)v40);
        FsRtlReleaseHeaderMutex(v40[3] + 104LL, v40[3] + 144LL);
        if ( (*((_DWORD *)v40 + 1) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(v40[5] + 88LL) + 5032LL), *((_DWORD *)v40 + 50), (__int64)v40);
          *((_DWORD *)v40 + 50) = 0;
          *((_DWORD *)v40 + 1) &= ~0x20u;
        }
        *((_DWORD *)v40 + 43) = 0;
      }
      NtfsFreeSnapshotsForFcb(a1, v57, v42);
      *(_DWORD *)(a5 + 4) |= 0x40u;
      if ( (*(_DWORD *)(v23 + 160) & 0x10000000) != 0 )
        NtfsUpdateNormalizedName(a1, v55, v67, v35, 0);
      NtfsUpdateFcb(*(_QWORD *)(v56[3] + 168LL), -1610612720);
      if ( (_BYTE)v49 )
      {
        Data = ((*(_DWORD *)(v23 + 160) & 0x10000000) != 0) + 1;
        v10 = v51;
        NtfsReportDirNotify(a1, v43, (__int64)v51, v61, v50, 0LL, Data, 2, *(_QWORD *)(v43 + 168));
      }
      else
      {
        v10 = v51;
      }
      v44 = v53;
      goto LABEL_82;
    }
    v11 = v55;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 465325LL);
  v44 = -1073741773;
  v35 = (unsigned __int8 *)v59;
  v38 = P;
LABEL_82:
  NtfsRenameCleanup((__int64)v56, v16, v17);
  if ( v38 )
    ExFreePoolWithTag(v38, 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( Source.Buffer )
    ExFreePoolWithTag(Source.Buffer, 0);
  if ( v73 )
    ExFreePoolWithTag(v73, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v35 )
    ExFreePoolWithTag(v35, 0);
  if ( (_BYTE *)LongName.Buffer != v79 )
    ExFreePoolWithTag(LongName.Buffer, 0);
  if ( (v56[5] & 1) != 0 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v10[20] + 168), v45);
  return v44;
}
