/*
 * XREFs of NtfsGetFileExtentsForZeroCopy @ 0x1C003A11C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0005980 (NtfsAcquirePagingResourceShared.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C00061E0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsGetIoAtEof @ 0x1C000C8C8 (NtfsGetIoAtEof.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsInitializeIoContext @ 0x1C0017740 (NtfsInitializeIoContext.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0017A34 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001C0F8 (NtfsUnlockFsRtlHeader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_ @ 0x1C003459C (WPP_SF_.c)
 *     WPP_SF_DDDx @ 0x1C003BFCC (WPP_SF_DDDx.c)
 *     WPP_SF_DDx @ 0x1C003C038 (WPP_SF_DDx.c)
 *     WPP_SF_qxxxxx @ 0x1C003C7A4 (WPP_SF_qxxxxx.c)
 *     WPP_SF_xD @ 0x1C003C8C0 (WPP_SF_xD.c)
 *     WPP_SF_xdd @ 0x1C003C914 (WPP_SF_xdd.c)
 *     WPP_SF_xx @ 0x1C003C974 (WPP_SF_xx.c)
 *     WPP_SF_xxxxxxx @ 0x1C003C9C4 (WPP_SF_xxxxxxx.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003E7DC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     FsLibGetAddressRangesForVolumeExtents @ 0x1C0052028 (FsLibGetAddressRangesForVolumeExtents.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsZeroData @ 0x1C0113F74 (NtfsZeroData.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsGetFileExtentsForZeroCopy(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r12
  __int64 v6; // rax
  __int64 v7; // rsi
  int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // r15d
  unsigned int v12; // eax
  _DWORD *PoolWithTag; // r13
  unsigned int v14; // esi
  __int64 v15; // rcx
  BOOLEAN v16; // al
  __int64 v17; // rcx
  int v18; // eax
  signed __int32 v19; // eax
  __m128i *v20; // rax
  int v21; // r9d
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // r9
  __int64 v25; // r12
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r15
  __int64 v32; // r12
  int v33; // r9d
  char v34; // r11
  __int64 v35; // r8
  int v36; // r10d
  __int64 v37; // r9
  __int64 v38; // rdx
  int v39; // r12d
  __int64 v40; // r15
  ULONG v41; // eax
  __int64 v42; // r10
  __int64 v43; // r9
  _DWORD *v44; // r12
  __int64 v45; // r8
  unsigned int v46; // esi
  __int64 v47; // rax
  __int64 v48; // r8
  __int64 v49; // rdx
  PDEVICE_OBJECT v50; // rcx
  unsigned int v51; // esi
  unsigned int v52; // r15d
  __int64 v53; // rsi
  __int64 v54; // r15
  __int64 v55; // r8
  __int64 v56; // rsi
  __int64 v57; // r15
  int v58; // eax
  PULONG v59; // [rsp+38h] [rbp-220h]
  size_t v60; // [rsp+40h] [rbp-218h]
  size_t v61; // [rsp+40h] [rbp-218h]
  unsigned __int32 v62; // [rsp+54h] [rbp-204h]
  int AddressRangesForVolumeExtents; // [rsp+54h] [rbp-204h]
  char v64; // [rsp+58h] [rbp-200h]
  BOOLEAN v65; // [rsp+59h] [rbp-1FFh]
  char v66; // [rsp+5Ah] [rbp-1FEh]
  char v67; // [rsp+5Bh] [rbp-1FDh]
  ULONG v68; // [rsp+5Ch] [rbp-1FCh] BYREF
  unsigned int v69; // [rsp+60h] [rbp-1F8h]
  __int64 v70; // [rsp+68h] [rbp-1F0h]
  unsigned int v71; // [rsp+70h] [rbp-1E8h]
  int v72[2]; // [rsp+78h] [rbp-1E0h]
  __int64 v73; // [rsp+80h] [rbp-1D8h]
  int v74[2]; // [rsp+88h] [rbp-1D0h] BYREF
  char v75; // [rsp+90h] [rbp-1C8h]
  int v76; // [rsp+94h] [rbp-1C4h]
  unsigned int v77; // [rsp+98h] [rbp-1C0h]
  __int64 v78; // [rsp+A0h] [rbp-1B8h]
  __int64 v79; // [rsp+A8h] [rbp-1B0h]
  int v80[2]; // [rsp+B0h] [rbp-1A8h] BYREF
  __int64 v81; // [rsp+B8h] [rbp-1A0h]
  unsigned int v82; // [rsp+C0h] [rbp-198h]
  int v83[2]; // [rsp+C8h] [rbp-190h]
  _DWORD *v84; // [rsp+D0h] [rbp-188h]
  __int64 v85; // [rsp+D8h] [rbp-180h]
  __int64 v86; // [rsp+E0h] [rbp-178h]
  __int64 v87; // [rsp+E8h] [rbp-170h]
  __int64 v88; // [rsp+F0h] [rbp-168h]
  __int64 v89; // [rsp+F8h] [rbp-160h]
  __int64 v90; // [rsp+100h] [rbp-158h] BYREF
  __int64 v91; // [rsp+108h] [rbp-150h]
  __int64 v92; // [rsp+110h] [rbp-148h]
  __int64 v93; // [rsp+118h] [rbp-140h]
  LONGLONG v94; // [rsp+120h] [rbp-138h] BYREF
  __int64 v95; // [rsp+128h] [rbp-130h]
  __int64 v96; // [rsp+130h] [rbp-128h]
  __int64 v97; // [rsp+138h] [rbp-120h]
  __m128i v98; // [rsp+140h] [rbp-118h]
  __int64 v99; // [rsp+150h] [rbp-108h]
  __int64 v100; // [rsp+158h] [rbp-100h]
  __int64 v101[12]; // [rsp+170h] [rbp-E8h] BYREF
  _DWORD v102[34]; // [rsp+1D0h] [rbp-88h] BYREF
  char v103; // [rsp+270h] [rbp+18h] BYREF
  __int64 v104; // [rsp+278h] [rbp+20h]

  v64 = 0;
  v103 = 0;
  v66 = 0;
  v102[0] = 0;
  memset(&v102[2], 0, 0x48uLL);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( *(_BYTE *)(a2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1227161LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v4 = 1227162LL;
LABEL_230:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v4);
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_DWORD *)(a1 + 12) |= 0x20000000u;
  v5 = *(_QWORD *)(a2 + 184);
  v97 = v5;
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  *(_QWORD *)v72 = v7;
  if ( v7 )
  {
    v70 = *(_QWORD *)(v7 + 176);
    v91 = v70;
    v92 = *(_QWORD *)(v6 + 32);
    v100 = *(_QWORD *)(v7 + 168);
  }
  else
  {
    v92 = 0LL;
    v70 = v91;
  }
  if ( (*(_DWORD *)(v7 + 184) & 0x20000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 1227216LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741637, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 1227217LL);
    return 3221225659LL;
  }
  v9 = *(_DWORD *)(v7 + 496);
  if ( (v9 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 1227234LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741431, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 1227235LL);
    return 3221225865LL;
  }
  if ( (v9 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 1227240LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741533, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 1227241LL);
    return 3221225763LL;
  }
  if ( (v9 & 0x10000) != 0 )
  {
    v62 = -1073741202;
LABEL_31:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v62, 1227246LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v62, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v62, 1227247LL);
    return v62;
  }
  if ( (v9 & 0x1000000) != 0 )
  {
    v62 = -1073741816;
    goto LABEL_31;
  }
  v10 = *(_DWORD *)(v5 + 8);
  v77 = v10;
  if ( *(_DWORD *)(v5 + 16) < 0x18u || v10 < 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1227271LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v4 = 1227272LL;
    goto LABEL_230;
  }
  v11 = (v10 - 8) >> 4;
  v69 = v11;
  v84 = NtfsMapUserBuffer(a2, 16);
  v12 = 48;
  v85 = 48LL;
  if ( 16 * (unsigned __int64)v11 + 56 >= 0x30 )
  {
    v12 = 16 * v11 + 56;
    v85 = v12;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x6646744Eu);
  if ( !PoolWithTag )
  {
    v14 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1227295LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741670, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 1227296LL);
    return v14;
  }
  v75 = 1;
  if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
    v16 = NtfsAcquirePagingResourceSharedStarveExclusive(v15, v7, 1u);
  else
    v16 = NtfsAcquirePagingResourceShared(v15, v7, 1u);
  v65 = v16;
  v18 = *(_DWORD *)(v7 + 496);
  if ( (v18 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 1227345LL);
    AddressRangesForVolumeExtents = -1073741431;
    goto LABEL_213;
  }
  if ( (v18 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 1227351LL);
    AddressRangesForVolumeExtents = -1073741533;
    goto LABEL_213;
  }
  if ( (v18 & 0x10000) != 0 )
    v19 = -1073741202;
  else
    v19 = (v18 & 0x1000000) != 0 ? 0xC0000008 : 0;
  AddressRangesForVolumeExtents = v19;
  if ( v19 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v19, 1227357LL);
    goto LABEL_213;
  }
  v17 = 16639LL;
  if ( (*(_WORD *)(v7 + 444) & 0x40FF) != 0 || (v17 = *(unsigned int *)(v7 + 184), (v17 & 8) != 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 1227370LL);
    AddressRangesForVolumeExtents = -1073741637;
    goto LABEL_213;
  }
  v20 = *(__m128i **)(v5 + 32);
  v98 = *v20;
  v99 = v20[1].m128i_i64[0];
  v76 = _mm_cvtsi128_si32(v98);
  if ( (v76 & 0xFFF) != 0
    || (v98.m128i_i16[4] & 0xFFF) != 0
    || (v78 = v98.m128i_i64[0], v98.m128i_i64[0] < 0)
    || (v88 = v98.m128i_i64[1], v98.m128i_i64[1] < 0)
    || v98.m128i_i64[1] && v98.m128i_i64[1] + v98.m128i_i64[0] < v98.m128i_i64[0] )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1227417LL);
    AddressRangesForVolumeExtents = -1073741811;
    goto LABEL_213;
  }
  if ( (v17 & 0x20) == 0 )
  {
    memset(v101, 0, 0x58uLL);
    v66 = 1;
    LODWORD(v60) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(v7 + 168),
                             (int)v7 + 248,
                             0LL,
                             0,
                             0LL,
                             v60,
                             (__int64)v101) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 1227457, v21, *(_QWORD *)(v7 + 168) + 8LL, *(_QWORD *)(v7 + 168));
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1AB0012BAC1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1227457LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 168) + 8, *(_QWORD *)(v7 + 168), 1227457LL);
    }
    NtfsUpdateScbFromAttribute(a1);
  }
  FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
  v64 = 1;
  v22 = v70;
  v23 = *(_BYTE *)(v70 + 480);
  *(_QWORD *)v83 = v98.m128i_i64[0] >> v23;
  v95 = v98.m128i_i64[0] >> v23;
  v24 = (*(__int64 *)(v7 + 24) >> v23) - 1;
  v104 = v24;
  v93 = v24;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qxxxxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v70,
      v98.m128i_i64[0] >> v23,
      v7,
      *(_QWORD *)(v7 + 40),
      *(_QWORD *)(v7 + 32),
      v98.m128i_i64[0],
      v98.m128i_i64[0] >> v23,
      v98.m128i_i64[1]);
    v22 = v70;
    v24 = v104;
  }
  if ( v98.m128i_i64[1] )
  {
    v26 = v88;
    v25 = (v98.m128i_i64[0] + v88 + *(unsigned int *)(v22 + 472)) >> *(_BYTE *)(v22 + 480);
  }
  else
  {
    v25 = v24 + 1;
    v26 = *(_QWORD *)(v7 + 24) - v98.m128i_i64[0];
  }
  v86 = v26;
  v73 = v26;
  v87 = v25;
  NtfsGetIoAtEof(a1, v7, v98.m128i_i64[0], v26, 1, &v103);
  v27 = *(_QWORD *)(v7 + 24);
  v28 = (v27 >> *(_BYTE *)(v70 + 480)) - 1;
  v89 = v28;
  v93 = v28;
  if ( v25 <= v28 + 1 )
  {
    v29 = v73;
  }
  else
  {
    v25 = v28 + 1;
    v87 = v28 + 1;
    v29 = v27 - v98.m128i_i64[0];
    v73 = v27 - v98.m128i_i64[0];
    v86 = v27 - v98.m128i_i64[0];
  }
  v30 = *(_QWORD *)v83;
  v31 = v25 - *(_QWORD *)v83;
  v81 = v25 - *(_QWORD *)v83;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    v32 = v78;
  }
  else
  {
    v61 = v25 - *(_QWORD *)v83;
    v59 = (PULONG)v25;
    v32 = v78;
    WPP_SF_xxxxxxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      WPP_GLOBAL_Control,
      *(_QWORD *)v83,
      v78,
      v88,
      v29,
      *(_QWORD *)v83,
      v59,
      v61,
      v28,
      0);
    v30 = *(_QWORD *)v83;
    v28 = v89;
  }
  if ( v30 > v28 )
  {
    v84[1] = 0;
    *(_QWORD *)(a2 + 56) = 8LL;
    v17 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x3Eu, (__int64)&WPP_9f7e05d4e9543ed4d55acf901fbf2966_Traceguids);
    }
    AddressRangesForVolumeExtents = 0;
    goto LABEL_213;
  }
  v96 = *(_QWORD *)(v7 + 448);
  v79 = v32 + v73;
  FsRtlReleaseHeaderMutex(v7 + 104, v7 + 144);
  v64 = 0;
  NtfsPreloadAllocationInternal(a1, v7, 0, v83[0], v89, 0LL);
  v34 = NtfsLookupNtfsMcbEntryWithSyncFlag(
          v7 + 384,
          *(__int64 *)v83,
          (LONGLONG *)v80,
          (LONGLONG *)v74,
          0LL,
          0LL,
          &v90,
          &v68);
  v67 = v34;
  if ( !v34 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 1227667, v33, *(_QWORD *)(v7 + 168) + 8LL, *(_QWORD *)(v7 + 168));
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1AC0012BB93LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1227667LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 168) + 8, *(_QWORD *)(v7 + 168), 1227667LL);
  }
  ++v68;
  v84[1] = 0;
  *PoolWithTag = 28;
  PoolWithTag[1] = -2147483631;
  *((_QWORD *)PoolWithTag + 1) = 0LL;
  PoolWithTag[4] = 0;
  PoolWithTag[5] = 32;
  v35 = 0LL;
  v71 = 0;
  v36 = v76;
  v37 = v70;
  *((_QWORD *)PoolWithTag + 4) = ((unsigned int)v76 & *(_DWORD *)(v70 + 472))
                               + (*(_QWORD *)v80 << *(_BYTE *)(v70 + 480));
  v38 = *(_QWORD *)v74;
  if ( v31 <= *(__int64 *)v74 )
  {
    if ( v31 < *(__int64 *)v74 )
      v38 = v31;
    *(_QWORD *)v74 = v38;
    v39 = v73;
    *((_QWORD *)PoolWithTag + 5) = v73;
  }
  else
  {
    v38 = (*(_QWORD *)v74 << *(_BYTE *)(v37 + 480)) - ((unsigned int)v36 & *(_DWORD *)(v37 + 472));
    *((_QWORD *)PoolWithTag + 5) = v38;
    v39 = v73;
  }
  v40 = v31 - *(_QWORD *)v74;
  v81 = v40;
  while ( 1 )
  {
    while ( v40 > 0 )
    {
      LODWORD(v73) = v35 + 1;
      if ( (unsigned int)v85 < (unsigned __int64)(16 * ((int)v35 + 1 + 3LL)) )
        break;
      if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry(v7 + 384, &v90, v68, &v94, (LONGLONG *)v80, (PLONGLONG)v74)
        || (v68 = 0,
            (unsigned __int8)NtfsGetNextNtfsMcbEntry(v7 + 384, &v90, 0xFFFFFFFF, &v94, (LONGLONG *)v80, (PLONGLONG)v74)) )
      {
        v34 = 1;
        v41 = v68;
      }
      else
      {
        v41 = -1;
        v68 = -1;
        v34 = 0;
      }
      v67 = v34;
      if ( !v34 )
      {
        v35 = v71;
        break;
      }
      v68 = v41 + 1;
      v35 = (int)v73;
      v71 = v73;
      v42 = (int)v73;
      v38 = *(_QWORD *)v80 << *(_BYTE *)(v70 + 480);
      *(_QWORD *)&PoolWithTag[4 * (int)v73 + 8] = v38;
      v43 = *(_QWORD *)v74;
      if ( v40 <= *(__int64 *)v74 )
      {
        if ( v40 < *(__int64 *)v74 )
          v43 = v40;
        *(_QWORD *)v74 = v43;
        v38 = *(_DWORD *)(v70 + 472) & (*(_DWORD *)(v70 + 348) - (*(_DWORD *)(v70 + 472) & (unsigned int)(v39 + v76)));
        v37 = (v43 << *(_BYTE *)(v70 + 480)) - v38;
        *(_QWORD *)&PoolWithTag[4 * v42 + 10] = v37;
        v35 = v71;
      }
      else
      {
        v37 = *(_QWORD *)v74 << *(_BYTE *)(v70 + 480);
        *(_QWORD *)&PoolWithTag[4 * v42 + 10] = v37;
      }
      v40 -= *(_QWORD *)v74;
      v81 = v40;
    }
    PoolWithTag[6] = 16 * (v35 + 1);
    if ( !v34 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 1227811, v37, *(_QWORD *)(v7 + 168) + 8LL, *(_QWORD *)(v7 + 168));
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1AD0012BC23LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1227811LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v7 + 168) + 8, *(_QWORD *)(v7 + 168), 1227811LL);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_xdd(*((_QWORD *)WPP_GLOBAL_Control + 3), v38, v35, v40, v35, v77);
    }
    v44 = v84;
    AddressRangesForVolumeExtents = FsLibGetAddressRangesForVolumeExtents(
                                      *(_QWORD *)(v70 + 216),
                                      v38,
                                      (_DWORD)PoolWithTag,
                                      v85,
                                      (__int64)v84,
                                      v77);
    v38 = (unsigned int)AddressRangesForVolumeExtents;
    if ( NtfsStatusDebugFlags && AddressRangesForVolumeExtents )
      NtfsStatusTraceAndDebugInternal(0LL, AddressRangesForVolumeExtents, 1227837LL);
    v46 = v69;
    if ( AddressRangesForVolumeExtents < 0 )
      break;
    v40 = v81;
    if ( v81 <= 0 || v44[1] >= v69 )
      break;
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483631;
    *((_QWORD *)PoolWithTag + 1) = 0LL;
    PoolWithTag[4] = 0;
    PoolWithTag[5] = 32;
    v35 = 0xFFFFFFFFLL;
    v71 = -1;
    LOBYTE(v104) = 1;
    v7 = *(_QWORD *)v72;
    v70 = v91;
    v76 = v98.m128i_i32[0];
    v39 = v86;
    v34 = v67;
  }
  LOBYTE(v104) = 0;
  if ( AddressRangesForVolumeExtents >= 0 )
  {
    v47 = (unsigned int)v44[1];
    if ( (unsigned int)v47 <= v69 )
    {
      *(_QWORD *)(a2 + 56) = 16 * v47 + 8;
    }
    else
    {
      v38 = 16LL * v69 + 8;
      *(_QWORD *)(a2 + 56) = v38;
      v17 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_DDx(*((_QWORD *)WPP_GLOBAL_Control + 3), v38, v45, (unsigned int)v44[1], v46, 16LL * v46 + 8);
      }
      v37 = v81;
      if ( v81 > 0 )
      {
        v48 = v87 - v81 - v95;
        if ( v48 <= 0 )
        {
          v44[1] += 8;
          v45 = (unsigned int)v44[1];
          v17 = (__int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            v49 = 66LL;
LABEL_164:
            WPP_SF_xD(*(_QWORD *)(v17 + 24), v49);
          }
        }
        else
        {
          v38 = v81 * (unsigned int)v44[1] % v48;
          v45 = (unsigned int)(v81 * (unsigned int)v44[1] / v48) + v44[1];
          v44[1] = v45;
          v17 = (__int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            v49 = 65LL;
            goto LABEL_164;
          }
        }
      }
    }
  }
  if ( AddressRangesForVolumeExtents >= 0 )
  {
    v50 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_DDDx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v38,
        v45,
        (unsigned int)v44[1],
        v46,
        AddressRangesForVolumeExtents,
        *(_QWORD *)(a2 + 56));
      v50 = WPP_GLOBAL_Control;
    }
    if ( (*((_DWORD *)v50 + 11) & 4) != 0
      && *((_BYTE *)v50 + 41) >= 5u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      if ( v44[1] < v46 )
        v46 = v44[1];
      v69 = v46;
      v51 = 0;
      v82 = 0;
      v52 = v69;
      while ( v51 < v52 )
      {
        if ( v50 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v50 + 11) & 4) != 0
          && *((_BYTE *)v50 + 41) >= 5u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_xx(*((_QWORD *)v50 + 3), 68LL, v45, *(_QWORD *)&v44[4 * v51 + 2], *(_QWORD *)&v44[4 * v51 + 4]);
          v50 = WPP_GLOBAL_Control;
        }
        v82 = ++v51;
      }
    }
    v53 = v96;
    v54 = v79;
    if ( v96 < v79 )
    {
      NtfsInitializeIoContext(a1, (__int64)v102, 0LL, v37);
      if ( !(unsigned __int8)NtfsZeroData(a1, v72[0], *(PFILE_OBJECT *)(v97 + 48), v54 - v53) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1228036LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1228036LL);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_xx(*((_QWORD *)WPP_GLOBAL_Control + 3), 69LL, v55, v53, v79);
      }
    }
    v56 = *(_QWORD *)v72;
    v57 = *(_QWORD *)v72 + 144LL;
    FsRtlAcquireHeaderMutex(*(_QWORD *)v72 + 104LL, *(_QWORD *)v72 + 144LL);
    if ( *(_QWORD *)(v56 + 448) < v79 )
    {
      v58 = *(_DWORD *)(v56 + 184);
      if ( (v58 & 0x20000) != 0 )
      {
        if ( (v58 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1228055LL);
        *(_QWORD *)(v56 + 448) = v79;
      }
    }
    FsRtlReleaseHeaderMutex(v56 + 104, v57);
  }
LABEL_213:
  *(_DWORD *)(a1 + 12) &= ~0x20000000u;
  if ( v64 )
    FsRtlReleaseHeaderMutex(*(_QWORD *)v72 + 104LL, *(_QWORD *)v72 + 144LL);
  if ( v103 && *(_QWORD *)(a1 + 56) == *(_QWORD *)v72 )
    NtfsUnlockFsRtlHeader(a1, *(__int64 *)v72);
  if ( v65 )
    NtfsReleasePagingResourcePriv(v17, *(__int64 *)v72);
  if ( v66 )
    NtfsCleanupAttributeContext(v17, v101);
  if ( NtfsStatusDebugFlags && AddressRangesForVolumeExtents )
    NtfsStatusTraceAndDebugInternal(a1, AddressRangesForVolumeExtents, 1228123LL);
  v14 = AddressRangesForVolumeExtents;
  NtfsExtendedCompleteRequestInternal(
    a1,
    (_IRP *)a2,
    AddressRangesForVolumeExtents,
    a2 != 0,
    AddressRangesForVolumeExtents >= 0);
  return v14;
}
