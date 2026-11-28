/*
 * XREFs of NtfsQueryDirectAccessExtents @ 0x1C0041F24
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsInitializeIoContext @ 0x1C0007DC0 (NtfsInitializeIoContext.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C0009A20 (NtfsMapUserBuffer.c)
 *     NtfsGetIoAtEof @ 0x1C000B0E0 (NtfsGetIoAtEof.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000E1DC (NtfsAcquirePagingResourceShared.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C000E9B8 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsLookupAllocation @ 0x1C0013A5C (NtfsLookupAllocation.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001DF14 (NtfsUnlockFsRtlHeader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_ @ 0x1C003DFE8 (WPP_SF_.c)
 *     WPP_SF_DDDx @ 0x1C004385C (WPP_SF_DDDx.c)
 *     WPP_SF_DDx @ 0x1C00438D0 (WPP_SF_DDx.c)
 *     WPP_SF_qxxxxx @ 0x1C0044268 (WPP_SF_qxxxxx.c)
 *     WPP_SF_xD @ 0x1C0044388 (WPP_SF_xD.c)
 *     WPP_SF_xdd @ 0x1C00443E0 (WPP_SF_xdd.c)
 *     WPP_SF_xx @ 0x1C0044448 (WPP_SF_xx.c)
 *     WPP_SF_xxxxxxx @ 0x1C00444A0 (WPP_SF_xxxxxxx.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00460EC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     FsLibGetAddressRangesForVolumeExtents @ 0x1C0056848 (FsLibGetAddressRangesForVolumeExtents.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsZeroData @ 0x1C014AED8 (NtfsZeroData.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsQueryDirectAccessExtents(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r13
  __int64 v7; // r9
  __int64 v8; // rsi
  int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // r14d
  unsigned int v13; // eax
  __int64 v14; // r9
  _DWORD *PoolWithTag; // r14
  unsigned int v16; // esi
  BOOLEAN v17; // al
  PDEVICE_OBJECT v18; // rcx
  int v19; // eax
  signed int v20; // eax
  __m128i *v21; // rax
  __int64 v22; // r14
  __int64 v23; // r13
  int v24; // r9d
  LONGLONG v25; // r8
  char v26; // cl
  __int64 v27; // r12
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // rcx
  LONGLONG v32; // r14
  __int64 v33; // r12
  LONGLONG v34; // r12
  int v35; // r9d
  LONGLONG v36; // r12
  _DWORD *v37; // r11
  __int64 v38; // r8
  int v39; // r10d
  LONGLONG v40; // r9
  LONGLONG v41; // rdx
  __int64 v42; // r14
  char v43; // r10
  __int64 v44; // r10
  LONGLONG v45; // r9
  __int64 v46; // r13
  __int64 v47; // r8
  unsigned int v48; // r12d
  __int64 v49; // rax
  __int64 v50; // r8
  __int64 v51; // rdx
  unsigned int v52; // esi
  __int64 v53; // rsi
  __int64 v54; // r14
  __int64 v55; // r8
  __int64 v56; // rsi
  __int64 v57; // r14
  int v58; // eax
  __int64 v59; // rsi
  __int64 v60; // r9
  __int64 v61; // [rsp+38h] [rbp-200h]
  __int64 v62; // [rsp+40h] [rbp-1F8h]
  unsigned int v63; // [rsp+54h] [rbp-1E4h]
  int AddressRangesForVolumeExtents; // [rsp+54h] [rbp-1E4h]
  char v65; // [rsp+58h] [rbp-1E0h]
  BOOLEAN v66; // [rsp+5Ah] [rbp-1DEh]
  char v67; // [rsp+5Bh] [rbp-1DDh]
  char v68; // [rsp+5Ch] [rbp-1DCh]
  __int64 v69; // [rsp+60h] [rbp-1D8h] BYREF
  unsigned int v70; // [rsp+68h] [rbp-1D0h]
  LONGLONG v71; // [rsp+70h] [rbp-1C8h] BYREF
  LONGLONG v72; // [rsp+78h] [rbp-1C0h]
  _DWORD *v73; // [rsp+80h] [rbp-1B8h]
  unsigned int v74; // [rsp+88h] [rbp-1B0h]
  __int64 v75; // [rsp+90h] [rbp-1A8h]
  int v76; // [rsp+98h] [rbp-1A0h]
  __int64 v77; // [rsp+A0h] [rbp-198h]
  __int64 v78; // [rsp+A8h] [rbp-190h]
  __int64 v79; // [rsp+B0h] [rbp-188h]
  unsigned int v80; // [rsp+B8h] [rbp-180h]
  __int64 v81; // [rsp+C0h] [rbp-178h]
  LONGLONG v82; // [rsp+C8h] [rbp-170h] BYREF
  __int64 v83; // [rsp+D0h] [rbp-168h]
  __int64 v84; // [rsp+D8h] [rbp-160h]
  __int64 v85; // [rsp+E0h] [rbp-158h]
  __int64 v86; // [rsp+E8h] [rbp-150h]
  __int64 v87; // [rsp+F0h] [rbp-148h]
  LONGLONG v88; // [rsp+F8h] [rbp-140h] BYREF
  __int64 v89; // [rsp+100h] [rbp-138h]
  __int64 v90; // [rsp+108h] [rbp-130h]
  __int64 v91; // [rsp+110h] [rbp-128h]
  __int64 v92; // [rsp+118h] [rbp-120h]
  __m128i v93; // [rsp+120h] [rbp-118h]
  __int64 v94; // [rsp+130h] [rbp-108h]
  char v95[8]; // [rsp+138h] [rbp-100h] BYREF
  __int64 v96; // [rsp+140h] [rbp-F8h] BYREF
  _QWORD v97[12]; // [rsp+150h] [rbp-E8h] BYREF
  _DWORD v98[34]; // [rsp+1B0h] [rbp-88h] BYREF
  char v99; // [rsp+250h] [rbp+18h] BYREF
  int v100; // [rsp+258h] [rbp+20h]

  v92 = a2;
  v65 = 0;
  v99 = 0;
  v68 = 0;
  v98[0] = 0;
  memset(&v98[2], 0, 0x48uLL);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( *(_BYTE *)(a2 + 64) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1228341LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v5 = 1228342LL;
LABEL_228:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v5);
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_DWORD *)(a1 + 12) |= 0x20000000u;
  v6 = *(_QWORD *)(a2 + 184);
  v91 = v6;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v88, &v96, (__int64)&v69, (__int64)v95, 0);
  v8 = v69;
  if ( (*(_DWORD *)(v69 + 184) & 0x20000) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1228396LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741637, v7, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1228397LL);
    return 3221225659LL;
  }
  v10 = *(_DWORD *)(v69 + 496);
  if ( (v10 & 0x4000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1228414LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741431, v7, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1228415LL);
    return 3221225865LL;
  }
  if ( (v10 & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1228420LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741533, v7, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1228421LL);
    return 3221225763LL;
  }
  if ( (v10 & 0x10000) != 0 )
  {
    v63 = -1073741202;
LABEL_28:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v63, 1228426LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v63, v7, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v63, 1228427LL);
    return v63;
  }
  if ( (v10 & 0x1000000) != 0 )
  {
    v63 = -1073741816;
    goto LABEL_28;
  }
  v11 = *(_DWORD *)(v6 + 8);
  v76 = v11;
  if ( *(_DWORD *)(v6 + 16) < 0x18u || v11 < 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1228451LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v5 = 1228452LL;
    goto LABEL_228;
  }
  v12 = (v11 - 8) >> 4;
  v74 = v12;
  v83 = (__int64)NtfsMapUserBuffer(a2, 16);
  v13 = 48;
  v84 = 48LL;
  if ( 16 * (unsigned __int64)v12 + 56 >= 0x30 )
  {
    v13 = 16 * v12 + 56;
    v84 = v13;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v13, 0x6646744Eu);
  v73 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v16 = -1073741670;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1228475LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741670, v14, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1228476LL);
    return v16;
  }
  if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
    v17 = NtfsAcquirePagingResourceSharedStarveExclusive(a1, v8, 1u);
  else
    v17 = NtfsAcquirePagingResourceShared(a1, v8, 1u);
  v66 = v17;
  v19 = *(_DWORD *)(v8 + 496);
  if ( (v19 & 0x4000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 1228517LL);
    AddressRangesForVolumeExtents = -1073741431;
    goto LABEL_209;
  }
  if ( (v19 & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1228523LL);
    AddressRangesForVolumeExtents = -1073741533;
    goto LABEL_209;
  }
  if ( (v19 & 0x10000) != 0 )
    v20 = -1073741202;
  else
    v20 = (v19 & 0x1000000) != 0 ? 0xC0000008 : 0;
  AddressRangesForVolumeExtents = v20;
  if ( v20 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v20, 1228529LL);
    goto LABEL_209;
  }
  v18 = (PDEVICE_OBJECT)*(unsigned __int16 *)(v8 + 444);
  if ( (_BYTE)v18
    || ((unsigned __int16)v18 & 0x4000) != 0
    || (v18 = (PDEVICE_OBJECT)*(unsigned int *)(v8 + 184), ((unsigned __int8)v18 & 8) != 0) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1228542LL);
    AddressRangesForVolumeExtents = -1073741637;
    goto LABEL_209;
  }
  v21 = *(__m128i **)(v6 + 32);
  v93 = *v21;
  v94 = v21[1].m128i_i64[0];
  v100 = _mm_cvtsi128_si32(v93);
  if ( (v100 & 0xFFF) != 0
    || (v93.m128i_i16[4] & 0xFFF) != 0
    || (v22 = v93.m128i_i64[0], v75 = v93.m128i_i64[0], v93.m128i_i64[0] < 0)
    || (v23 = v93.m128i_i64[1], v89 = v93.m128i_i64[1], v93.m128i_i64[1] < 0)
    || v93.m128i_i64[1] && v93.m128i_i64[0] + v93.m128i_i64[1] < v93.m128i_i64[0] )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1228589LL);
    AddressRangesForVolumeExtents = -1073741811;
    goto LABEL_205;
  }
  if ( ((unsigned __int8)v18 & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), v8, 4);
    if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 )
    {
      memset(v97, 0, 0x58uLL);
      v68 = 1;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(v8 + 168),
                               (PCUNICODE_STRING)(v8 + 248),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v97) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1228641, v24, *(_QWORD *)(v8 + 168) + 8LL, *(_QWORD *)(v8 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1AB0012BF61LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1228641LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1228641LL);
      }
      NtfsUpdateScbFromAttribute(a1, v8, v97[0]);
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168));
  }
  FsRtlAcquireHeaderMutex(v8 + 104, v8 + 144);
  v65 = 1;
  v25 = v88;
  v72 = v88;
  v26 = *(_BYTE *)(v88 + 480);
  v81 = v22 >> v26;
  v79 = v22 >> v26;
  v27 = *(__int64 *)(v8 + 24) >> v26;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qxxxxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v22 >> v26,
      v88,
      v8,
      *(_QWORD *)(v8 + 40),
      *(_QWORD *)(v8 + 32),
      v22,
      v22 >> v26,
      v23);
    v25 = v72;
  }
  if ( v23 )
    v27 = (v22 + v23 + *(unsigned int *)(v25 + 472)) >> *(_BYTE *)(v25 + 480);
  else
    v23 = *(_QWORD *)(v8 + 24) - v22;
  v85 = v23;
  v86 = v27;
  NtfsGetIoAtEof(a1, v8, v22, v23, 1, &v99);
  v28 = *(_QWORD *)(v8 + 24);
  v29 = v28 >> *(_BYTE *)(v72 + 480);
  v30 = v29 - 1;
  v87 = v29 - 1;
  if ( v27 > v29 )
  {
    v27 = v29;
    v86 = v29;
    v23 = v28 - v22;
    v85 = v28 - v22;
  }
  v31 = v81;
  v32 = v27 - v81;
  v78 = v27 - v81;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    v33 = v75;
  }
  else
  {
    v62 = v27 - v81;
    v61 = v27;
    v33 = v75;
    WPP_SF_xxxxxxx(*((_QWORD *)WPP_GLOBAL_Control + 3), WPP_GLOBAL_Control, v30, v75, v89, v23, v81, v61, v62, v30, 0);
    v31 = v81;
    v30 = v87;
  }
  if ( v31 > v30 )
  {
    *(_DWORD *)(v83 + 4) = 0;
    *(_QWORD *)(a2 + 56) = 8LL;
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x40u, (__int64)&WPP_adbbb4f5813333e66e9002dfbde358ca_Traceguids);
    }
    AddressRangesForVolumeExtents = 0;
    goto LABEL_205;
  }
  v90 = *(_QWORD *)(v8 + 448);
  v77 = v33 + v23;
  FsRtlReleaseHeaderMutex(v8 + 104, v8 + 144);
  v65 = 0;
  v34 = v81;
  NtfsPreloadAllocation(a1, v8, v81, v87);
  v67 = NtfsLookupAllocation(a1, v8, v34, &v82, &v71);
  if ( !v67 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1228852, v35, *(_QWORD *)(v8 + 168) + 8LL, *(_QWORD *)(v8 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1AC0012C034LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1228852LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1228852LL);
  }
  v36 = v71 + v34;
  v79 = v36;
  *(_DWORD *)(v83 + 4) = 0;
  v37 = v73;
  *v73 = 28;
  v37[1] = -2147483631;
  *((_QWORD *)v37 + 1) = 0LL;
  v37[4] = 0;
  v37[5] = 32;
  v38 = 0LL;
  v70 = 0;
  v39 = v100;
  v40 = v72;
  *((_QWORD *)v37 + 4) = (v82 << *(_BYTE *)(v72 + 480)) + ((unsigned int)v100 & *(_DWORD *)(v72 + 472));
  v41 = v71;
  if ( v32 <= v71 )
  {
    if ( v32 < v71 )
      v41 = v32;
    v71 = v41;
    *((_QWORD *)v37 + 5) = v23;
  }
  else
  {
    v41 = (v71 << *(_BYTE *)(v40 + 480)) - ((unsigned int)v39 & *(_DWORD *)(v40 + 472));
    *((_QWORD *)v37 + 5) = v41;
  }
  v42 = v32 - v71;
  v78 = v42;
  while ( 1 )
  {
    while ( v42 > 0 )
    {
      LODWORD(v75) = v38 + 1;
      if ( (unsigned int)v84 < (unsigned __int64)(16 * ((int)v38 + 1 + 3LL)) )
        break;
      v43 = NtfsLookupAllocation(a1, v8, v36, &v82, &v71);
      v67 = v43;
      v37 = v73;
      if ( !v43 )
      {
        v38 = v70;
        goto LABEL_121;
      }
      v36 += v71;
      v79 = v36;
      v38 = (int)v75;
      v70 = v75;
      v44 = (int)v75;
      v41 = v82 << *(_BYTE *)(v72 + 480);
      *(_QWORD *)&v73[4 * (int)v75 + 8] = v41;
      v45 = v71;
      if ( v42 <= v71 )
      {
        if ( v42 < v71 )
          v45 = v42;
        v71 = v45;
        v41 = *(_DWORD *)(v72 + 472) & (*(_DWORD *)(v72 + 348) - (*(_DWORD *)(v72 + 472) & (unsigned int)(v23 + v100)));
        v40 = (v45 << *(_BYTE *)(v72 + 480)) - v41;
        *(_QWORD *)&v37[4 * v44 + 10] = v40;
        v38 = v70;
      }
      else
      {
        v40 = v71 << *(_BYTE *)(v72 + 480);
        *(_QWORD *)&v37[4 * v44 + 10] = v40;
      }
      v42 -= v71;
      v78 = v42;
    }
    v43 = v67;
LABEL_121:
    v37[6] = 16 * (v38 + 1);
    if ( !v43 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1228996, v40, *(_QWORD *)(v8 + 168) + 8LL, *(_QWORD *)(v8 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1AD0012C0C4LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1228996LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1228996LL);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_xdd(*((_QWORD *)WPP_GLOBAL_Control + 3), v41, v38, v42, v38, v76);
    }
    v46 = v83;
    AddressRangesForVolumeExtents = FsLibGetAddressRangesForVolumeExtents(*(_QWORD *)(v72 + 216), v83, v76);
    v41 = (unsigned int)AddressRangesForVolumeExtents;
    if ( (_BYTE)NtfsStatusDebugFlags && AddressRangesForVolumeExtents )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)AddressRangesForVolumeExtents, 1229022LL);
    v48 = v74;
    if ( AddressRangesForVolumeExtents < 0 )
      break;
    v42 = v78;
    if ( v78 <= 0 || *(_DWORD *)(v46 + 4) >= v74 )
      break;
    v37 = v73;
    *v73 = 28;
    v37[1] = -2147483631;
    *((_QWORD *)v37 + 1) = 0LL;
    v37[4] = 0;
    v37[5] = 32;
    v38 = 0xFFFFFFFFLL;
    v70 = -1;
    v8 = v69;
    v72 = v88;
    v100 = v93.m128i_i32[0];
    v36 = v79;
    LODWORD(v23) = v85;
  }
  if ( AddressRangesForVolumeExtents >= 0 )
  {
    v49 = *(unsigned int *)(v46 + 4);
    if ( (unsigned int)v49 <= v74 )
    {
      *(_QWORD *)(a2 + 56) = 16 * v49 + 8;
    }
    else
    {
      v41 = 16LL * v74 + 8;
      *(_QWORD *)(a2 + 56) = v41;
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_DDx(*((_QWORD *)WPP_GLOBAL_Control + 3), v41, v47, *(unsigned int *)(v46 + 4), v48, 16LL * v48 + 8);
      }
      if ( v78 > 0 )
      {
        v50 = v86 - v78 - v79;
        if ( v50 <= 0 )
        {
          *(_DWORD *)(v46 + 4) += 8;
          v47 = *(unsigned int *)(v46 + 4);
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            v51 = 68LL;
LABEL_160:
            WPP_SF_xD(*((_QWORD *)v18 + 3), v51);
          }
        }
        else
        {
          v41 = v78 * *(unsigned int *)(v46 + 4) % v50;
          v47 = (unsigned int)(v78 * *(unsigned int *)(v46 + 4) / v50) + *(_DWORD *)(v46 + 4);
          *(_DWORD *)(v46 + 4) = v47;
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            v51 = 67LL;
            goto LABEL_160;
          }
        }
      }
    }
  }
  if ( AddressRangesForVolumeExtents >= 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_DDDx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v41,
        v47,
        *(unsigned int *)(v46 + 4),
        v48,
        AddressRangesForVolumeExtents,
        *(_QWORD *)(a2 + 56));
    }
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      if ( *(_DWORD *)(v46 + 4) < v48 )
        v48 = *(_DWORD *)(v46 + 4);
      v52 = 0;
      v80 = 0;
      while ( v52 < v48 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_xx(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            70LL,
            v47,
            *(_QWORD *)(v46 + 16LL * v52 + 8),
            *(_QWORD *)(v46 + 16LL * v52 + 16));
        }
        v80 = ++v52;
      }
    }
    v53 = v90;
    v54 = v77;
    if ( v90 < v77 )
    {
      NtfsInitializeIoContext(a1, (__int64)v98, 0);
      if ( !(unsigned __int8)NtfsZeroData(a1, v54 - v53) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1229221LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1229221LL);
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_xx(*((_QWORD *)WPP_GLOBAL_Control + 3), 71LL, v55, v53, v77);
      }
    }
    v56 = v69;
    v57 = v69 + 144;
    FsRtlAcquireHeaderMutex(v69 + 104, v69 + 144);
    if ( *(_QWORD *)(v56 + 448) < v77 )
    {
      v58 = *(_DWORD *)(v56 + 184);
      if ( (v58 & 0x20000) != 0 )
      {
        if ( (v58 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1229240LL);
        *(_QWORD *)(v56 + 448) = v77;
      }
    }
    FsRtlReleaseHeaderMutex(v56 + 104, v57);
  }
LABEL_205:
  PoolWithTag = v73;
LABEL_209:
  *(_DWORD *)(a1 + 12) &= ~0x20000000u;
  if ( v65 )
    FsRtlReleaseHeaderMutex(v69 + 104, v69 + 144);
  if ( v99 && *(_QWORD *)(a1 + 56) == v69 )
    NtfsUnlockFsRtlHeader(a1, v69);
  if ( v66 )
  {
    v59 = v69;
    if ( *(_WORD *)v69 != 1794 )
      v59 = *(_QWORD *)(v69 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v59 + 104));
  }
  if ( v68 )
    NtfsCleanupAttributeContext(v18, v97);
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( (_BYTE)NtfsStatusDebugFlags && AddressRangesForVolumeExtents )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)AddressRangesForVolumeExtents, 1229310LL);
  v16 = AddressRangesForVolumeExtents;
  LOBYTE(v60) = v92 != 0;
  NtfsExtendedCompleteRequestInternal(
    a1,
    (_IRP *)a2,
    AddressRangesForVolumeExtents,
    v60,
    AddressRangesForVolumeExtents >= 0);
  return v16;
}
