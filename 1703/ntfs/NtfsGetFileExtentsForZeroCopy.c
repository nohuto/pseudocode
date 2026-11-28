/*
 * XREFs of NtfsGetFileExtentsForZeroCopy @ 0x1C003D37C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsUnlockFsRtlHeader @ 0x1C000220C (NtfsUnlockFsRtlHeader.c)
 *     NtfsInitializeIoContext @ 0x1C0004F60 (NtfsInitializeIoContext.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00079EC (NtfsAcquirePagingResourceShared.c)
 *     NtfsMapUserBuffer @ 0x1C0007EE0 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0011AC0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C0018E60 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsGetIoAtEof @ 0x1C0018FF0 (NtfsGetIoAtEof.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_ @ 0x1C003A218 (WPP_SF_.c)
 *     WPP_SF_DDDx @ 0x1C003EF60 (WPP_SF_DDDx.c)
 *     WPP_SF_DDx @ 0x1C003EFD4 (WPP_SF_DDx.c)
 *     WPP_SF_qxxxxx @ 0x1C003F774 (WPP_SF_qxxxxx.c)
 *     WPP_SF_xD @ 0x1C003F894 (WPP_SF_xD.c)
 *     WPP_SF_xdd @ 0x1C003F8EC (WPP_SF_xdd.c)
 *     WPP_SF_xx @ 0x1C003F954 (WPP_SF_xx.c)
 *     WPP_SF_xxxxxxx @ 0x1C003F9AC (WPP_SF_xxxxxxx.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00418F4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     FsLibGetAddressRangesForVolumeExtents @ 0x1C00531B0 (FsLibGetAddressRangesForVolumeExtents.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsZeroData @ 0x1C010BD7C (NtfsZeroData.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsGetFileExtentsForZeroCopy(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // r13
  int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // r15d
  unsigned int v15; // eax
  __int64 v16; // r9
  _DWORD *PoolWithTag; // r12
  unsigned int v18; // esi
  __int64 v19; // rcx
  BOOLEAN v20; // al
  __int64 v21; // rcx
  int v22; // eax
  signed __int32 v23; // eax
  int v24; // edx
  __int64 v25; // r8
  __m128i *v26; // rax
  int v27; // r9d
  __int64 v28; // r8
  char v29; // cl
  __int64 v30; // r13
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r15
  __int64 v38; // r13
  int v39; // r9d
  char v40; // r11
  __int64 v41; // r8
  int v42; // r10d
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // r15
  ULONG v46; // eax
  __int64 v47; // r10
  __int64 v48; // r9
  _DWORD *v49; // r13
  __int64 v50; // r8
  unsigned int v51; // esi
  __int64 v52; // rax
  __int64 v53; // r8
  __int64 v54; // rdx
  PDEVICE_OBJECT v55; // rcx
  unsigned int v56; // esi
  unsigned int v57; // r15d
  __int64 v58; // rsi
  __int64 v59; // rsi
  __int64 v60; // r15
  int v61; // eax
  __int64 v62; // rsi
  __int64 v63; // r9
  unsigned __int32 v64; // [rsp+54h] [rbp-1F4h]
  int AddressRangesForVolumeExtents; // [rsp+54h] [rbp-1F4h]
  char v66; // [rsp+58h] [rbp-1F0h]
  BOOLEAN v67; // [rsp+59h] [rbp-1EFh]
  char v68; // [rsp+5Ah] [rbp-1EEh]
  char v69; // [rsp+5Bh] [rbp-1EDh]
  ULONG v70; // [rsp+5Ch] [rbp-1ECh] BYREF
  unsigned int v71; // [rsp+60h] [rbp-1E8h]
  __int64 v72; // [rsp+68h] [rbp-1E0h]
  unsigned int v73; // [rsp+70h] [rbp-1D8h]
  __int64 v74; // [rsp+78h] [rbp-1D0h]
  _DWORD *v75; // [rsp+80h] [rbp-1C8h]
  int v76[2]; // [rsp+88h] [rbp-1C0h] BYREF
  char v77; // [rsp+90h] [rbp-1B8h]
  int v78; // [rsp+94h] [rbp-1B4h]
  __int64 v79; // [rsp+98h] [rbp-1B0h]
  unsigned int v80; // [rsp+A0h] [rbp-1A8h]
  __int64 v81; // [rsp+A8h] [rbp-1A0h]
  int v82[2]; // [rsp+B0h] [rbp-198h] BYREF
  __int64 v83; // [rsp+B8h] [rbp-190h]
  unsigned int v84; // [rsp+C0h] [rbp-188h]
  __int64 v85; // [rsp+C8h] [rbp-180h]
  int v86[2]; // [rsp+D0h] [rbp-178h]
  _DWORD *v87; // [rsp+D8h] [rbp-170h]
  __int64 v88; // [rsp+E0h] [rbp-168h]
  __int64 v89; // [rsp+E8h] [rbp-160h]
  __int64 v90; // [rsp+F0h] [rbp-158h]
  __int64 v91; // [rsp+F8h] [rbp-150h] BYREF
  __int64 v92; // [rsp+100h] [rbp-148h]
  __int64 v93; // [rsp+108h] [rbp-140h]
  __int64 v94; // [rsp+110h] [rbp-138h]
  __int64 v95; // [rsp+118h] [rbp-130h]
  LONGLONG v96; // [rsp+120h] [rbp-128h] BYREF
  __int64 v97; // [rsp+128h] [rbp-120h]
  __int64 v98; // [rsp+130h] [rbp-118h]
  __m128i v99; // [rsp+138h] [rbp-110h]
  __int64 v100; // [rsp+148h] [rbp-100h]
  __int64 v101; // [rsp+150h] [rbp-F8h]
  _QWORD v102[12]; // [rsp+160h] [rbp-E8h] BYREF
  _DWORD v103[34]; // [rsp+1C0h] [rbp-88h] BYREF
  char v104; // [rsp+260h] [rbp+18h] BYREF
  char v105; // [rsp+268h] [rbp+20h]

  v66 = 0;
  v104 = 0;
  v68 = 0;
  v103[0] = 0;
  memset(&v103[2], 0, 0x48uLL);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( *(_BYTE *)(a2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1227434LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v5 = 1227435LL;
LABEL_231:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v5);
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_DWORD *)(a1 + 12) |= 0x20000000u;
  v6 = *(_QWORD *)(a2 + 184);
  v93 = v6;
  v7 = *(_QWORD *)(v6 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  v74 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v92 = v9;
    v94 = *(_QWORD *)(v7 + 32);
    v101 = *(_QWORD *)(v8 + 168);
  }
  else
  {
    v94 = 0LL;
    v9 = v92;
  }
  v72 = v9;
  if ( (*(_DWORD *)(v8 + 184) & 0x20000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 1227489LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741637, v4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 1227490LL);
    return 3221225659LL;
  }
  v11 = *(_DWORD *)(v8 + 496);
  if ( (v11 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 1227507LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741431, v4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 1227508LL);
    return 3221225865LL;
  }
  if ( (v11 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 1227513LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741533, v4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 1227514LL);
    return 3221225763LL;
  }
  if ( (v11 & 0x10000) != 0 )
  {
    v64 = -1073741202;
LABEL_31:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v64, 1227519LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v64, v4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v64, 1227520LL);
    return v64;
  }
  if ( (v11 & 0x1000000) != 0 )
  {
    v64 = -1073741816;
    goto LABEL_31;
  }
  v12 = *(_DWORD *)(v6 + 16);
  v13 = *(_DWORD *)(v6 + 8);
  v80 = v13;
  if ( v12 < 0x18 || v13 < 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1227544LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v5 = 1227545LL;
    goto LABEL_231;
  }
  v14 = (v13 - 8) >> 4;
  v71 = v14;
  v87 = NtfsMapUserBuffer(a2, 16);
  v15 = 48;
  v88 = 48LL;
  if ( 16 * (unsigned __int64)v14 + 56 >= 0x30 )
  {
    v15 = 16 * v14 + 56;
    v88 = v15;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v15, 0x6646744Eu);
  v75 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v18 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1227568LL);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741670, v16, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 1227569LL);
    return v18;
  }
  v77 = 1;
  if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
    v20 = NtfsAcquirePagingResourceSharedStarveExclusive(v19, v8, 1u);
  else
    v20 = NtfsAcquirePagingResourceShared(v19, v8, 1u);
  v67 = v20;
  v22 = *(_DWORD *)(v8 + 496);
  if ( (v22 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 1227618LL);
    AddressRangesForVolumeExtents = -1073741431;
    goto LABEL_212;
  }
  if ( (v22 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 1227624LL);
    AddressRangesForVolumeExtents = -1073741533;
    goto LABEL_212;
  }
  if ( (v22 & 0x10000) != 0 )
    v23 = -1073741202;
  else
    v23 = (v22 & 0x1000000) != 0 ? 0xC0000008 : 0;
  AddressRangesForVolumeExtents = v23;
  if ( v23 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v23, 1227630LL);
    goto LABEL_212;
  }
  v24 = *(_DWORD *)(v8 + 184);
  v21 = 16639LL;
  LOBYTE(v21) = (*(_WORD *)(v8 + 444) & 0x40FF) == 0;
  if ( ((unsigned __int8)v21 & ((v24 & 8) == 0)) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 1227643LL);
    AddressRangesForVolumeExtents = -1073741637;
    goto LABEL_212;
  }
  v25 = v93;
  v26 = *(__m128i **)(v93 + 32);
  v99 = *v26;
  v100 = v26[1].m128i_i64[0];
  v78 = _mm_cvtsi128_si32(v99);
  v21 = 4095LL;
  if ( (v78 & 0xFFF) != 0 || (v99.m128i_i16[4] & 0xFFF) != 0 )
  {
LABEL_205:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1227690LL);
    AddressRangesForVolumeExtents = -1073741811;
    goto LABEL_212;
  }
  if ( v99.m128i_i64[0] < 0
    || (v95 = v99.m128i_i64[1], v99.m128i_i64[1] < 0)
    || v99.m128i_i64[1] && v99.m128i_i64[1] + v99.m128i_i64[0] < v99.m128i_i64[0] )
  {
    PoolWithTag = v75;
    goto LABEL_205;
  }
  if ( (v24 & 0x20) == 0 )
  {
    memset(v102, 0, 0x58uLL);
    v68 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(v8 + 168),
                             (PCUNICODE_STRING)(v8 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v102) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 1227730, v27, *(_QWORD *)(v8 + 168) + 8LL, *(_QWORD *)(v8 + 168));
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1AB0012BBD2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1227730LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1227730LL);
    }
    NtfsUpdateScbFromAttribute(a1, v8, v102[0]);
  }
  FsRtlAcquireHeaderMutex(v8 + 104, v8 + 144, v25);
  v66 = 1;
  v29 = *(_BYTE *)(v9 + 480);
  *(_QWORD *)v86 = v99.m128i_i64[0] >> v29;
  v97 = v99.m128i_i64[0] >> v29;
  v30 = *(__int64 *)(v8 + 24) >> v29;
  v85 = v30 - 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qxxxxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v99.m128i_i64[0] >> v29,
      v28,
      v8,
      *(_QWORD *)(v8 + 40),
      *(_QWORD *)(v8 + 32),
      v99.m128i_i64[0],
      v99.m128i_i64[0] >> v29,
      v99.m128i_i64[1]);
  }
  if ( v99.m128i_i64[1] )
  {
    v30 = (v99.m128i_i64[0] + v99.m128i_i64[1] + *(unsigned int *)(v72 + 472)) >> *(_BYTE *)(v72 + 480);
    v31 = v99.m128i_i64[1];
  }
  else
  {
    v31 = *(_QWORD *)(v8 + 24) - v99.m128i_i64[0];
  }
  v89 = v31;
  v79 = v31;
  v90 = v30;
  NtfsGetIoAtEof(a1, v8, v99.m128i_i64[0], v31, 1, &v104);
  v32 = *(_QWORD *)(v8 + 24);
  v33 = v32 >> *(_BYTE *)(v72 + 480);
  v34 = v33 - 1;
  v85 = v33 - 1;
  if ( v30 <= v33 )
  {
    v35 = v79;
  }
  else
  {
    v30 = v33;
    v90 = v33;
    v35 = v32 - v99.m128i_i64[0];
    v79 = v32 - v99.m128i_i64[0];
    v89 = v32 - v99.m128i_i64[0];
  }
  v36 = *(_QWORD *)v86;
  v37 = v30 - *(_QWORD *)v86;
  v83 = v30 - *(_QWORD *)v86;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_xxxxxxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      WPP_GLOBAL_Control,
      *(_QWORD *)v86,
      v99.m128i_i64[0],
      v95,
      v35,
      *(_QWORD *)v86,
      v30,
      v30 - *(_QWORD *)v86,
      v34,
      0);
    v36 = *(_QWORD *)v86;
    v34 = v85;
  }
  if ( v36 > v34 )
  {
    v87[1] = 0;
    *(_QWORD *)(a2 + 56) = 8LL;
    v21 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x3Eu, (__int64)&WPP_2979c90e73e4351985134ddf618022ff_Traceguids);
    }
    AddressRangesForVolumeExtents = 0;
    PoolWithTag = v75;
    goto LABEL_212;
  }
  v98 = *(_QWORD *)(v8 + 448);
  v38 = v79;
  v81 = v99.m128i_i64[0] + v79;
  FsRtlReleaseHeaderMutex(v8 + 104, v8 + 144);
  v66 = 0;
  NtfsPreloadAllocation(a1, v8, *(_QWORD *)v86, v85);
  v40 = NtfsLookupNtfsMcbEntryWithSyncFlag(
          v8 + 384,
          *(__int64 *)v86,
          (LONGLONG *)v82,
          (LONGLONG *)v76,
          0LL,
          0LL,
          &v91,
          &v70);
  v69 = v40;
  if ( !v40 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 1227940, v39, *(_QWORD *)(v8 + 168) + 8LL, *(_QWORD *)(v8 + 168));
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1AC0012BCA4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1227940LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1227940LL);
  }
  ++v70;
  v87[1] = 0;
  PoolWithTag = v75;
  *v75 = 28;
  PoolWithTag[1] = -2147483631;
  *((_QWORD *)PoolWithTag + 1) = 0LL;
  PoolWithTag[4] = 0;
  PoolWithTag[5] = 32;
  v41 = 0LL;
  v73 = 0;
  v42 = v78;
  v43 = v72;
  *((_QWORD *)PoolWithTag + 4) = (*(_QWORD *)v82 << *(_BYTE *)(v72 + 480))
                               + ((unsigned int)v78 & *(_DWORD *)(v72 + 472));
  v44 = *(_QWORD *)v76;
  if ( v37 <= *(__int64 *)v76 )
  {
    if ( v37 < *(__int64 *)v76 )
      v44 = v37;
    *(_QWORD *)v76 = v44;
    *((_QWORD *)PoolWithTag + 5) = v38;
  }
  else
  {
    v44 = (*(_QWORD *)v76 << *(_BYTE *)(v43 + 480)) - ((unsigned int)v42 & *(_DWORD *)(v43 + 472));
    *((_QWORD *)PoolWithTag + 5) = v44;
  }
  v45 = v37 - *(_QWORD *)v76;
  v83 = v45;
  while ( 1 )
  {
    while ( v45 > 0 )
    {
      LODWORD(v79) = v41 + 1;
      if ( (unsigned int)v88 < (unsigned __int64)(16 * ((int)v41 + 1 + 3LL)) )
        break;
      if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry(v8 + 384, &v91, v70, &v96, (LONGLONG *)v82, (PLONGLONG)v76)
        || (v70 = 0,
            (unsigned __int8)NtfsGetNextNtfsMcbEntry(v8 + 384, &v91, 0xFFFFFFFF, &v96, (LONGLONG *)v82, (PLONGLONG)v76)) )
      {
        v40 = 1;
        v46 = v70;
      }
      else
      {
        v46 = -1;
        v70 = -1;
        v40 = 0;
      }
      v69 = v40;
      if ( !v40 )
      {
        v41 = v73;
        break;
      }
      v70 = v46 + 1;
      v41 = (int)v79;
      v73 = v79;
      v47 = (int)v79;
      v44 = *(_QWORD *)v82 << *(_BYTE *)(v72 + 480);
      *(_QWORD *)&PoolWithTag[4 * (int)v79 + 8] = v44;
      v48 = *(_QWORD *)v76;
      if ( v45 <= *(__int64 *)v76 )
      {
        if ( v45 < *(__int64 *)v76 )
          v48 = v45;
        *(_QWORD *)v76 = v48;
        v44 = *(_DWORD *)(v72 + 472) & (*(_DWORD *)(v72 + 348) - (*(_DWORD *)(v72 + 472) & (unsigned int)(v38 + v78)));
        v43 = (v48 << *(_BYTE *)(v72 + 480)) - v44;
        *(_QWORD *)&PoolWithTag[4 * v47 + 10] = v43;
        v41 = v73;
      }
      else
      {
        v43 = *(_QWORD *)v76 << *(_BYTE *)(v72 + 480);
        *(_QWORD *)&PoolWithTag[4 * v47 + 10] = v43;
      }
      v45 -= *(_QWORD *)v76;
      v83 = v45;
    }
    PoolWithTag[6] = 16 * (v41 + 1);
    if ( !v40 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 1228084, v43, *(_QWORD *)(v8 + 168) + 8LL, *(_QWORD *)(v8 + 168));
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1AD0012BD34LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1228084LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1228084LL);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_xdd(*((_QWORD *)WPP_GLOBAL_Control + 3), v44, v41, v45, v41, v80);
    }
    v49 = v87;
    AddressRangesForVolumeExtents = FsLibGetAddressRangesForVolumeExtents(
                                      *(_QWORD *)(v72 + 216),
                                      v44,
                                      (_DWORD)PoolWithTag,
                                      v88,
                                      (__int64)v87,
                                      v80);
    v44 = (unsigned int)AddressRangesForVolumeExtents;
    if ( NtfsStatusDebugFlags && AddressRangesForVolumeExtents )
      NtfsStatusTraceAndDebugInternal(0LL, AddressRangesForVolumeExtents, 1228110LL);
    v51 = v71;
    if ( AddressRangesForVolumeExtents < 0 )
      break;
    v45 = v83;
    if ( v83 <= 0 || v49[1] >= v71 )
      break;
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483631;
    *((_QWORD *)PoolWithTag + 1) = 0LL;
    PoolWithTag[4] = 0;
    PoolWithTag[5] = 32;
    v41 = 0xFFFFFFFFLL;
    v73 = -1;
    v105 = 1;
    v8 = v74;
    v72 = v92;
    v78 = v99.m128i_i32[0];
    LODWORD(v38) = v89;
    v40 = v69;
  }
  v105 = 0;
  if ( AddressRangesForVolumeExtents >= 0 )
  {
    v52 = (unsigned int)v49[1];
    if ( (unsigned int)v52 <= v71 )
    {
      *(_QWORD *)(a2 + 56) = 16 * v52 + 8;
    }
    else
    {
      v44 = 16LL * v71 + 8;
      *(_QWORD *)(a2 + 56) = v44;
      v21 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_DDx(*((_QWORD *)WPP_GLOBAL_Control + 3), v44, v50, (unsigned int)v49[1], v51, 16LL * v51 + 8);
      }
      if ( v83 > 0 )
      {
        v53 = v90 - v83 - v97;
        if ( v53 <= 0 )
        {
          v49[1] += 8;
          v50 = (unsigned int)v49[1];
          v21 = (__int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            v54 = 66LL;
LABEL_162:
            WPP_SF_xD(*(_QWORD *)(v21 + 24), v54);
          }
        }
        else
        {
          v44 = v83 * (unsigned int)v49[1] % v53;
          v50 = (unsigned int)(v83 * (unsigned int)v49[1] / v53) + v49[1];
          v49[1] = v50;
          v21 = (__int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            v54 = 65LL;
            goto LABEL_162;
          }
        }
      }
    }
  }
  if ( AddressRangesForVolumeExtents >= 0 )
  {
    v55 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_DDDx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v44,
        v50,
        (unsigned int)v49[1],
        v51,
        AddressRangesForVolumeExtents,
        *(_QWORD *)(a2 + 56));
      v55 = WPP_GLOBAL_Control;
    }
    if ( (*((_DWORD *)v55 + 11) & 4) != 0
      && *((_BYTE *)v55 + 41) >= 5u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      if ( v49[1] < v51 )
        v51 = v49[1];
      v71 = v51;
      v56 = 0;
      v84 = 0;
      v57 = v71;
      while ( v56 < v57 )
      {
        if ( v55 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v55 + 11) & 4) != 0
          && *((_BYTE *)v55 + 41) >= 5u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_xx(*((_QWORD *)v55 + 3), 68LL, v50, *(_QWORD *)&v49[4 * v56 + 2], *(_QWORD *)&v49[4 * v56 + 4]);
          v55 = WPP_GLOBAL_Control;
        }
        v84 = ++v56;
      }
    }
    v58 = v98;
    if ( v98 < v81 )
    {
      NtfsInitializeIoContext(a1, (__int64)v103, 0);
      if ( !(unsigned __int8)NtfsZeroData(a1, v74, *(_QWORD *)(v93 + 48)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 1228309LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1228309LL);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_xx(*((_QWORD *)WPP_GLOBAL_Control + 3), 69LL, v50, v58, v81);
      }
    }
    v59 = v74;
    v60 = v74 + 144;
    FsRtlAcquireHeaderMutex(v74 + 104, v74 + 144, v50);
    if ( *(_QWORD *)(v59 + 448) < v81 )
    {
      v61 = *(_DWORD *)(v59 + 184);
      if ( (v61 & 0x20000) != 0 )
      {
        if ( (v61 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 1228328LL);
        *(_QWORD *)(v59 + 448) = v81;
      }
    }
    FsRtlReleaseHeaderMutex(v59 + 104, v60);
  }
LABEL_212:
  *(_DWORD *)(a1 + 12) &= ~0x20000000u;
  if ( v66 )
    FsRtlReleaseHeaderMutex(v74 + 104, v74 + 144);
  if ( v104 && *(_QWORD *)(a1 + 56) == v74 )
    NtfsUnlockFsRtlHeader(a1, v74);
  if ( v67 )
  {
    v62 = v74;
    if ( *(_WORD *)v74 != 1794 )
      v62 = *(_QWORD *)(v74 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v62 + 104));
  }
  if ( v68 )
    NtfsCleanupAttributeContext(v21, v102);
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( NtfsStatusDebugFlags && AddressRangesForVolumeExtents )
    NtfsStatusTraceAndDebugInternal(a1, AddressRangesForVolumeExtents, 1228398LL);
  v18 = AddressRangesForVolumeExtents;
  LOBYTE(v63) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(
    a1,
    (_IRP *)a2,
    AddressRangesForVolumeExtents,
    v63,
    AddressRangesForVolumeExtents >= 0);
  return v18;
}
