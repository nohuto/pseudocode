/*
 * XREFs of NtfsRenameToPrivateDir @ 0x1C017EA94
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00F110C (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C6A0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0021E20 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsConvertULongToMungedName @ 0x1C00360AC (NtfsConvertULongToMungedName.c)
 *     NtfsRemoveLink @ 0x1C009E338 (NtfsRemoveLink.c)
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 *     NtfsUpdateFcb @ 0x1C00A30D4 (NtfsUpdateFcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A436C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsRemovePrefixSafe @ 0x1C00A613C (NtfsRemovePrefixSafe.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsReleaseSharedResources @ 0x1C00C7DB0 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D7DA0 (NtfsUpdateNormalizedName.c)
 *     NtfsAddLink @ 0x1C00DFBBC (NtfsAddLink.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00F01F0 (NtfsMoveLinkToNewDir.c)
 *     NtfsSetTunneledData @ 0x1C00F2508 (NtfsSetTunneledData.c)
 *     NtfsLookupLcbByFlags @ 0x1C00F2570 (NtfsLookupLcbByFlags.c)
 *     NtfsLookupEntry @ 0x1C00F2FE8 (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C00F354C (NtfsIsFileNameValid.c)
 *     NtfsRenameCleanup @ 0x1C00F3620 (NtfsRenameCleanup.c)
 *     NtfsReportDirNotify @ 0x1C00F68E8 (NtfsReportDirNotify.c)
 *     NtfsLookupPrimaryLink @ 0x1C010DDA8 (NtfsLookupPrimaryLink.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0141E4C (TxfConvertTxfFileIdToMungedName.c)
 */

__int64 __fastcall NtfsRenameToPrivateDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        _BYTE *a8)
{
  _BYTE *v9; // r12
  __int64 *v10; // r14
  __int64 v11; // r15
  char v12; // al
  USHORT v13; // bx
  PWCH Buffer; // rbx
  ULONG v15; // eax
  char v16; // al
  char v17; // r12
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r14
  unsigned __int8 *v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rbx
  unsigned int v24; // r15d
  unsigned int v25; // ebx
  unsigned __int8 *v26; // r15
  _WORD *v27; // rbx
  _QWORD *v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rdx
  char v32; // r8
  bool v33; // bl
  char v34; // al
  bool v35; // zf
  char v36; // r12
  __int64 v37; // r8
  char v38; // r9
  __int64 v39; // rax
  _QWORD *v40; // rbx
  char v41; // cl
  __int64 v42; // r10
  int Data; // [rsp+30h] [rbp-2B8h]
  USHORT v45; // [rsp+60h] [rbp-288h] BYREF
  __int64 *v46; // [rsp+68h] [rbp-280h]
  __int16 v47; // [rsp+70h] [rbp-278h] BYREF
  UNICODE_STRING Source; // [rsp+78h] [rbp-270h] BYREF
  __int64 v49; // [rsp+88h] [rbp-260h]
  __int64 v50; // [rsp+90h] [rbp-258h]
  unsigned int v51; // [rsp+98h] [rbp-250h]
  PVOID v52; // [rsp+A0h] [rbp-248h] BYREF
  _QWORD v53[6]; // [rsp+A8h] [rbp-240h] BYREF
  __int64 v54; // [rsp+D8h] [rbp-210h]
  __int64 v55; // [rsp+E0h] [rbp-208h]
  PVOID P; // [rsp+E8h] [rbp-200h]
  _UNICODE_STRING Destination; // [rsp+F0h] [rbp-1F8h] BYREF
  unsigned __int16 v58[4]; // [rsp+100h] [rbp-1E8h] BYREF
  PVOID PoolWithTag; // [rsp+108h] [rbp-1E0h]
  ULONG Seed; // [rsp+110h] [rbp-1D8h] BYREF
  ULONG DataLength; // [rsp+114h] [rbp-1D4h] BYREF
  void *Src; // [rsp+118h] [rbp-1D0h] BYREF
  PVOID v63; // [rsp+120h] [rbp-1C8h]
  __int64 v64; // [rsp+128h] [rbp-1C0h]
  _BYTE v65[10]; // [rsp+130h] [rbp-1B8h] BYREF
  int v66; // [rsp+13Ah] [rbp-1AEh]
  __int16 v67; // [rsp+13Eh] [rbp-1AAh]
  unsigned __int64 v68; // [rsp+140h] [rbp-1A8h] BYREF
  __int64 v69; // [rsp+148h] [rbp-1A0h]
  __int64 *v70; // [rsp+150h] [rbp-198h]
  __int64 v71; // [rsp+158h] [rbp-190h]
  PVOID v72; // [rsp+168h] [rbp-180h]
  __int64 v73; // [rsp+170h] [rbp-178h] BYREF
  __int64 v74[12]; // [rsp+180h] [rbp-168h] BYREF
  UNICODE_STRING ShortName; // [rsp+1E0h] [rbp-108h] BYREF
  UNICODE_STRING LongName; // [rsp+1F0h] [rbp-F8h] BYREF
  char v77; // [rsp+200h] [rbp-E8h] BYREF
  _BYTE v78[56]; // [rsp+218h] [rbp-D0h] BYREF
  _QWORD KeyByShortName[10]; // [rsp+250h] [rbp-98h] BYREF

  v64 = a4;
  v54 = a3;
  v71 = a1;
  v69 = a6;
  v9 = a8;
  v50 = (__int64)a8;
  v51 = 0;
  v10 = *(__int64 **)(a3 + 88);
  v46 = v10;
  v70 = v10;
  v11 = v10[24];
  v55 = v11;
  v52 = 0LL;
  v47 = 0;
  P = 0LL;
  memset(v65, 0, sizeof(v65));
  v66 = 0;
  v67 = 0;
  v49 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  memset(v53, 0, sizeof(v53));
  ShortName.Buffer = (PWCH)&v77;
  LongName.Buffer = (PWCH)v78;
  *(_DWORD *)&ShortName.Length = 1572864;
  *(_DWORD *)&LongName.Length = 3407872;
  memset(KeyByShortName, 0, sizeof(KeyByShortName));
  v12 = BYTE1(v53[5]) | 0x58;
  *(_WORD *)((char *)&v53[5] + 1) |= 0x258u;
  v53[0] = a1;
  v53[3] = a6;
  v53[1] = v54;
  v72 = 0LL;
  PoolWithTag = 0LL;
  if ( (a7 & 8) == 0 )
    BYTE1(v53[5]) = v12 | 1;
  v13 = *((_WORD *)&NtfsSystemFilesEx + 8 * *(unsigned __int16 *)(*(_QWORD *)(v10[24] + 168) + 34LL)) + 50;
  v45 = v13;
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
    v68 = *(unsigned int *)(v54 + 8)
        + ((*(unsigned __int16 *)(v54 + 12) + ((unsigned __int64)*(unsigned __int16 *)(v54 + 14) << 16)) << 32);
    TxfConvertTxfFileIdToMungedName((__int64 *)&v68, (__int64)Source.Buffer);
    Seed = a5;
    Buffer = Source.Buffer;
    v15 = RtlRandomEx(&Seed);
    NtfsConvertULongToMungedName(v15, (__int64)(Buffer + 16));
    RtlAppendUnicodeStringToString(&Destination, &Source);
    if ( Source.Length > 0x1FEu || !NtfsIsFileNameValid(&Source.Length, 0) )
      break;
    if ( !*v9 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v53[3], 0);
      *v9 = 1;
    }
    if ( !*(_WORD *)(v53[3] + 632LL) )
      NtfsBuildNormalizedNameWithTxfIsolation(
        a1,
        *(_QWORD *)(v53[3] + 168LL),
        v53[3],
        0,
        0LL,
        0LL,
        (_OWORD *)(v53[3] + 632LL));
    if ( v64
      && *(_WORD *)v64 == 1795
      && *(_QWORD *)(v64 + 600) != v64 + 600
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a5 + 40) + 88LL) + 2184LL)) )
    {
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 465430LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465430LL);
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v11, 0);
    }
    else
    {
      if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v11 + 168), v11, 2) )
      {
        *(_DWORD *)(a1 + 8) |= 0x100u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 465445LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465445LL);
      }
      if ( (*(_DWORD *)(v11 + 184) & 0x200) != 0 )
        NtfsSnapshotScb(a1, v11);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a5 + 208) + 65LL) & 3) != 0 && (a7 & 1) != 0 )
      BYTE2(v53[5]) |= 4u;
    v16 = NtfsLookupEntry(a1, v11, a7 & 1, &Source.Length, &v52, &v47, 0LL, &v73, &v53[4], 0LL);
    v17 = (LOBYTE(v53[5]) ^ (32 * v16)) & 0x20 ^ LOBYTE(v53[5]);
    LOBYTE(v53[5]) = v17;
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_QWORD *)(a1 + 32) )
        NtfsReleaseSharedResources(a1, v18, v19);
      NtfsReleaseExclusiveScbIfOwned(a1, v10[6]);
    }
    v13 = v45;
    if ( (v17 & 0x20) == 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a5 + 208) + 65LL) & 3) == 2 )
      {
        memset(v74, 0, 0x58uLL);
        v20 = v53[1];
        NtfsLookupPrimaryLink(a1, v53[1], v74, (__int64 *)&Src);
        v21 = (unsigned __int8 *)Src;
        P = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *((unsigned __int8 *)Src + 64) + 66, 0x3066744Eu);
        memmove(P, v21, 2LL * v21[64] + 66);
        NtfsCleanupAttributeContext(v22, v74);
      }
      else
      {
        v20 = v53[1];
      }
      if ( (v53[5] & 0x100LL) != 0 )
      {
        v23 = v53[3];
        v24 = *(unsigned __int16 *)(a5 + 104) + *(unsigned __int16 *)(v53[3] + 632LL) + 2;
        LODWORD(v50) = v24;
        if ( v24 > 0xFFFE )
        {
          v25 = -1073741562;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 465580LL);
          v26 = (unsigned __int8 *)v52;
LABEL_90:
          v10 = v46;
          goto LABEL_91;
        }
        Src = (void *)v24;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v24, 0x3066744Eu);
        v63 = PoolWithTag;
        memmove(PoolWithTag, *(const void **)(v23 + 640), *(unsigned __int16 *)(v23 + 632));
        v27 = (char *)PoolWithTag + *(unsigned __int16 *)(v23 + 632);
        v63 = v27;
        if ( *(_WORD *)(v69 + 632) == 2 )
        {
          LOWORD(v24) = (_WORD)Src - 2;
          LODWORD(v50) = (_DWORD)Src - 2;
        }
        else
        {
          *v27++ = 92;
          v63 = v27;
        }
        memmove(v27, *(const void **)(a5 + 112), *(unsigned __int16 *)(a5 + 104));
        v58[0] = v24;
        v58[1] = v24;
        LOWORD(v50) = (_WORD)v27 - (_WORD)PoolWithTag;
      }
      if ( v53[4] )
      {
        CcUnpinData((PVOID)v53[4]);
        v53[4] = 0LL;
      }
      LOBYTE(KeyByShortName[9]) = 0;
      if ( *((int *)v46 + 1) < 0 || (v28 = KeyByShortName, (*(_DWORD *)(v49 + 80) & 0x20000) != 0) )
        v28 = 0LL;
      v29 = v53[3];
      NtfsRemoveLink(a1, v20, v53[3], (const void **)(a5 + 104), (__int64)&ShortName, (__int64)v28);
      v30 = (__int64)v46;
      v31 = v49;
      if ( (a7 & 8) != 0 )
      {
LABEL_56:
        if ( (*(_DWORD *)(v20 + 160) & 0x10000000) == 0
          && *(int *)(v30 + 4) >= 0
          && (*(_DWORD *)(v31 + 80) & 0x20000) == 0 )
        {
          DataLength = 80;
          if ( FsRtlFindInTunnelCache(
                 (TUNNEL *)(v30 + 4672),
                 *(_QWORD *)(*(_QWORD *)(v55 + 168) + 8LL),
                 &Source,
                 &ShortName,
                 &LongName,
                 &DataLength,
                 KeyByShortName) )
          {
            v17 |= 0x40u;
            LOBYTE(v53[5]) = v17;
            if ( (v17 & 2) == 0 )
            {
              if ( LOBYTE(KeyByShortName[9]) )
              {
                NtfsAcquireExclusiveScbEx((_QWORD *)a1, v46[20], 0);
                v17 |= 2u;
                LOBYTE(v53[5]) = v17;
              }
            }
          }
        }
      }
      else if ( (*(_DWORD *)(v20 + 160) & 0x10000000) == 0 )
      {
        if ( *((int *)v46 + 1) >= 0 && (*(_DWORD *)(v49 + 80) & 0x20000) == 0 )
        {
          v32 = *(_BYTE *)(*(_QWORD *)(a5 + 208) + 65LL);
          KeyByShortName[0] = *(_QWORD *)(v20 + 112);
          BYTE1(KeyByShortName[9]) = (v32 & 2) != 0;
          FsRtlAddToTunnelCache(
            (TUNNEL *)(v46 + 584),
            *(_QWORD *)(*(_QWORD *)(v29 + 168) + 8LL),
            &ShortName,
            &LongName,
            BYTE1(KeyByShortName[9]),
            0x50u,
            KeyByShortName);
          v30 = (__int64)v46;
          v31 = v49;
        }
        goto LABEL_56;
      }
      v33 = (v17 & 0x40) != 0;
      v34 = BYTE1(KeyByShortName[9]);
      if ( (v17 & 0x40) == 0 )
        v34 = 0;
      LOBYTE(v31) = (v53[5] & 0x40000LL) != 0;
      v26 = (unsigned __int8 *)v52;
      NtfsAddLink(
        a1,
        v31,
        v34,
        v55,
        v20,
        (__int64)v52,
        0LL,
        &v45,
        0LL,
        0LL,
        (unsigned __int64)&ShortName & -(__int64)((v17 & 0x40) != 0),
        0LL);
      v35 = (v17 & 0x20) == 0;
      v36 = BYTE1(v53[5]);
      if ( (v35 || (v53[5] & 0x200LL) == 0 || (v53[5] & 0x400LL) == 0 || v33) && v33 )
      {
        NtfsSetTunneledData(a1, v20, (__int64)KeyByShortName);
        *(_DWORD *)(v20 + 168) |= 0x40u;
        *(_DWORD *)(v20 + 4) |= 0x10u;
        if ( (_BYTE)v45 == 2 )
          memmove(Source.Buffer, ShortName.Buffer, Source.Length);
      }
      v26[65] = v45;
      NtfsUpdateFcb(*(_QWORD *)(v55 + 168), -1610612720);
      v39 = (__int64)v26;
      if ( (v26[65] & 3) == 2 )
        v39 = 0LL;
      NtfsMoveLinkToNewDir(
        a1,
        (__m128i *)&Destination,
        (const void **)&Source,
        v38,
        v37,
        v20,
        a5,
        v53[5],
        (const void **)v65,
        10,
        (__int64)P,
        v39);
      v40 = 0LL;
      v41 = *(_BYTE *)(*(_QWORD *)(a5 + 208) + 65LL) & 3;
      if ( (unsigned __int8)(v41 - 1) <= 1u )
        v40 = NtfsLookupLcbByFlags(v54, (v41 == 1) + 1);
      FsRtlAcquireHeaderMutex(*(_QWORD *)(a5 + 24) + 104LL, *(_QWORD *)(a5 + 24) + 144LL);
      NtfsRemovePrefixSafe(a5);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(a5 + 24) + 104LL, *(_QWORD *)(a5 + 24) + 144LL);
      if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 40) + 88LL) + 4984LL),
          *(unsigned int *)(a5 + 200),
          a5);
        *(_DWORD *)(a5 + 200) = 0;
        *(_DWORD *)(a5 + 4) &= ~0x20u;
      }
      *(_DWORD *)(a5 + 172) = 0;
      if ( v40 )
      {
        FsRtlAcquireHeaderMutex(v40[3] + 104LL, v40[3] + 144LL);
        NtfsRemovePrefixSafe((__int64)v40);
        FsRtlReleaseHeaderMutex(v40[3] + 104LL, v40[3] + 144LL);
        if ( (*((_DWORD *)v40 + 1) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            (_DWORD *)(*(_QWORD *)(v40[5] + 88LL) + 4984LL),
            *((unsigned int *)v40 + 50),
            (__int64)v40);
          *((_DWORD *)v40 + 50) = 0;
          *((_DWORD *)v40 + 1) &= ~0x20u;
        }
        *((_DWORD *)v40 + 43) = 0;
      }
      NtfsFreeSnapshotsForFcb(a1, v54);
      *(_DWORD *)(a5 + 4) |= 0x40u;
      if ( (*(_DWORD *)(v20 + 160) & 0x10000000) != 0 )
        NtfsUpdateNormalizedName(a1, v55, v64, v26, 0);
      NtfsUpdateFcb(*(_QWORD *)(v53[3] + 168LL), -1610612720);
      if ( (v36 & 1) != 0 )
      {
        Data = ((*(_DWORD *)(v20 + 160) & 0x10000000) != 0) + 1;
        v10 = v46;
        NtfsReportDirNotify(a1, v42, (__int64)v46, v58, (unsigned __int16)v50, 0LL, Data, 2, *(_QWORD *)(v42 + 168));
        v25 = v51;
        goto LABEL_91;
      }
      v25 = v51;
      goto LABEL_90;
    }
    v9 = (_BYTE *)v50;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 465396LL);
  v25 = -1073741773;
  v26 = (unsigned __int8 *)v52;
LABEL_91:
  NtfsRenameCleanup((__int64)v53);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( Source.Buffer )
    ExFreePoolWithTag(Source.Buffer, 0);
  if ( v72 )
    ExFreePoolWithTag(v72, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v26 )
    ExFreePoolWithTag(v26, 0);
  if ( (_BYTE *)LongName.Buffer != v78 )
    ExFreePoolWithTag(LongName.Buffer, 0);
  if ( (v53[5] & 2) != 0 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v10[20] + 168));
  return v25;
}
