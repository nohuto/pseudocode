/*
 * XREFs of NtfsGetFileExtentsForZeroCopy @ 0x1C003C0F4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000B8B0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_xxxx @ 0x1C0036FFC (WPP_SF_xxxx.c)
 *     WPP_SF_xx @ 0x1C003DB68 (WPP_SF_xx.c)
 *     WPP_SF_xxxxxxx @ 0x1C003DBB8 (WPP_SF_xxxxxxx.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003F3E0 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsGetFileExtentsForZeroCopy(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // r8d
  __int64 v7; // rbx
  unsigned int v8; // edi
  unsigned int v9; // r15d
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r13
  __int64 v13; // rcx
  int v14; // edx
  int v15; // r8d
  unsigned __int32 v17; // ebx
  int v18; // r8d
  __int64 v19; // r9
  __int64 *PoolWithTag; // r15
  int v21; // eax
  NTSTATUS v22; // eax
  __int64 v23; // r9
  __int64 v24; // rax
  int v25; // edx
  int v26; // ecx
  signed __int64 v27; // rdi
  unsigned __int64 v28; // rbx
  PDEVICE_OBJECT v29; // rcx
  int v30; // r8d
  unsigned int v31; // edi
  PVOID v32; // rbx
  __int64 v33; // rdx
  ULONG v34; // r8d
  char NextNtfsMcbEntry; // al
  char v36; // al
  unsigned __int64 v37; // rdi
  unsigned int *v38; // r9
  __int64 v39; // rdx
  unsigned int v40; // r8d
  unsigned __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rax
  unsigned __int64 v44; // rdi
  unsigned __int64 v45; // r11
  __int64 v46; // r10
  __int64 v47; // rdx
  __int64 v48; // r8
  unsigned int *v49; // rbx
  __int64 v50; // [rsp+50h] [rbp-178h]
  int v51; // [rsp+54h] [rbp-174h]
  int v52; // [rsp+60h] [rbp-168h]
  int v53; // [rsp+64h] [rbp-164h]
  unsigned int v54; // [rsp+68h] [rbp-160h]
  __int64 v55; // [rsp+70h] [rbp-158h]
  LONGLONG v56; // [rsp+80h] [rbp-148h] BYREF
  __int64 v57; // [rsp+88h] [rbp-140h] BYREF
  __int64 v58; // [rsp+90h] [rbp-138h]
  unsigned __int64 v59; // [rsp+98h] [rbp-130h]
  __int64 v60; // [rsp+A0h] [rbp-128h]
  LONGLONG v61; // [rsp+A8h] [rbp-120h] BYREF
  PDEVICE_OBJECT v62; // [rsp+B0h] [rbp-118h]
  LONGLONG v63; // [rsp+B8h] [rbp-110h] BYREF
  unsigned __int64 v64; // [rsp+C0h] [rbp-108h]
  __int64 v65; // [rsp+C8h] [rbp-100h]
  signed __int64 v66; // [rsp+D0h] [rbp-F8h]
  int v67[2]; // [rsp+D8h] [rbp-F0h] BYREF
  __int64 v68; // [rsp+E0h] [rbp-E8h]
  _DEVICE_OBJECT *v69; // [rsp+E8h] [rbp-E0h]
  unsigned int *v70; // [rsp+F0h] [rbp-D8h]
  _QWORD *v71; // [rsp+F8h] [rbp-D0h]
  __int64 v72; // [rsp+100h] [rbp-C8h]
  unsigned __int64 v73; // [rsp+108h] [rbp-C0h]
  __int64 v74; // [rsp+110h] [rbp-B8h]
  __int64 v75; // [rsp+118h] [rbp-B0h]
  signed __int64 v76; // [rsp+120h] [rbp-A8h]
  _QWORD v77[19]; // [rsp+130h] [rbp-98h] BYREF
  unsigned int *v78; // [rsp+1E0h] [rbp+18h]
  ULONG v79; // [rsp+1E8h] [rbp+20h] BYREF

  v54 = 16;
  BYTE1(v50) = 0;
  v70 = 0LL;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    v7 = *(_QWORD *)(a2 + 184);
    v8 = *(_DWORD *)(v7 + 16);
    v9 = *(_DWORD *)(v7 + 8);
    v71 = NtfsMapUserBuffer(a2, 16);
    v11 = *(_QWORD *)(v7 + 48);
    v12 = *(_QWORD *)(v11 + 24);
    if ( v12 )
    {
      v55 = *(_QWORD *)(v12 + 176);
      v13 = *(_QWORD *)(v11 + 32);
      v68 = v13;
      v72 = *(_QWORD *)(v12 + 168);
      if ( v13 )
        v14 = *(unsigned __int8 *)(v13 + 88);
      else
        v14 = 5;
    }
    else
    {
      v68 = 0LL;
      v14 = 1;
    }
    if ( (*(_DWORD *)(v55 + 24) & 0x40000) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741637, 1226069);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v10, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225659LL;
      v15 = 1226070;
LABEL_16:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741637, v15);
      return 3221225659LL;
    }
    v62 = (PDEVICE_OBJECT)v55;
    if ( *(_DWORD *)(v55 + 340) != 4096 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741637, 1226080);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v10, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225659LL;
      v15 = 1226081;
      goto LABEL_16;
    }
    if ( v14 != 2 || v8 < 8 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1226091);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v10, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1226092;
      goto LABEL_123;
    }
    if ( v9 < 8 )
    {
      v17 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1226097);
      LOBYTE(v10) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v10, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v17;
      v18 = 1226098;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
      return v17;
    }
    PoolWithTag = (__int64 *)ExAllocatePoolWithTag(PagedPool, 0x200uLL, 0x6646744Eu);
    if ( !PoolWithTag )
    {
      v17 = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1226105);
      LOBYTE(v19) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, v19, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v17;
      v18 = 1226106;
      goto LABEL_30;
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v12 + 168), v12, 8);
    BYTE2(v50) = 1;
    v21 = *(_DWORD *)(v12 + 496);
    if ( (v21 & 0x10000) != 0 )
      v22 = -1073741202;
    else
      v22 = (v21 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v51 = v22;
    if ( v22 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v22, 1226122);
      NtfsRaiseStatusInternal(a1, v51, 0, 0, 1226122LL);
    }
    v23 = *(_QWORD *)(v7 + 32);
    v74 = v23;
    v24 = *(_QWORD *)(v12 + 176);
    v25 = *(_DWORD *)(v24 + 464);
    v26 = *(_DWORD *)(v24 + 472);
    v27 = (unsigned __int64)(unsigned int)(v25 + *(_DWORD *)v23) >> v26;
    v66 = v27;
    v76 = v27;
    v28 = (unsigned __int64)(unsigned int)(v25 + *(_DWORD *)(v23 + 8)) >> v26;
    v69 = (_DEVICE_OBJECT *)&WPP_GLOBAL_Control;
    v29 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_xxxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x37u,
        (__int64)&WPP_de7d072315a3b783e0b0d8caeb73dfc8_Traceguids,
        *(_QWORD *)v23,
        v27,
        *(_QWORD *)(v23 + 8),
        v28);
    }
    if ( !v28 )
      v28 = -1LL;
    v59 = v28;
    v73 = v28;
    *(_DWORD *)PoolWithTag = 0;
    PoolWithTag[1] = v27;
    if ( (*(_DWORD *)(v12 + 184) & 0x20) == 0 )
    {
      memset(v77, 0, 0x58uLL);
      BYTE1(v50) = 1;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(v12 + 168),
                               (PCUNICODE_STRING)(v12 + 248),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v77) )
      {
        if ( *(_DWORD *)(v12 + 240) != 160 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 1226209, v23, *(_QWORD *)(v12 + 168) + 8LL, *(_QWORD *)(v12 + 168));
          NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x1050012B5E1LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1226209);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v12 + 168) + 8, *(_QWORD *)(v12 + 168), 1226209LL);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_60;
        v30 = 1226218;
        goto LABEL_59;
      }
      NtfsUpdateScbFromAttribute(a1, v12, v77[0]);
    }
    if ( (*(_DWORD *)(v12 + 184) & 8) != 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741637, 1226244);
      HIDWORD(v50) = -1073741637;
      goto LABEL_109;
    }
    LOBYTE(v29) = *(_BYTE *)(v55 + 472);
    v23 = (*(__int64 *)(v12 + 24) >> (char)v29) - 1;
    v75 = v23;
    if ( v27 <= v23 )
    {
      if ( v27 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1226270);
        HIDWORD(v50) = -1073741811;
        goto LABEL_109;
      }
      NtfsPreloadAllocation(a1, v12, v27, v23);
      if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v12 + 384, v27, 0LL, (LONGLONG *)v67, &v63, &v56, &v57, &v79) )
      {
        v61 = v27 + *(_QWORD *)v67 - v56;
        PoolWithTag[1] = v61;
        v31 = 0;
        v53 = 0;
        v23 = 0LL;
        v58 = 0LL;
        while ( 1 )
        {
          if ( *(_DWORD *)PoolWithTag >= v54 )
          {
            v32 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int64)v54 << 6, 0x6646744Eu);
            memmove(v32, PoolWithTag, 32LL * v54);
            ExFreePoolWithTag(PoolWithTag, 0);
            PoolWithTag = (__int64 *)v32;
            v54 *= 2;
            v28 = v59;
            v31 = v53;
            v23 = v58;
          }
          v33 = 2LL * v31;
          v29 = (PDEVICE_OBJECT)(v56 + v61);
          PoolWithTag[v33 + 2] = v56 + v61;
          PoolWithTag[v33 + 3] = v63;
          ++*(_DWORD *)PoolWithTag;
          LOBYTE(v50) = 0;
          v53 = ++v31;
          v34 = ++v79;
          v23 += v56;
          v58 = v23;
          if ( v23 >= v28 )
            break;
          NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(v12 + 384, &v57, v34, &v61, &v63, &v56);
          v23 = v58;
          if ( !NextNtfsMcbEntry )
          {
            v79 = 0;
            v36 = NtfsGetNextNtfsMcbEntry(v12 + 384, &v57, 0xFFFFFFFF, &v61, &v63, &v56);
            v23 = v58;
            if ( !v36 )
            {
              v79 = -1;
              break;
            }
          }
        }
        *(_QWORD *)(a2 + 56) = (int)(16 * (v31 + 1));
        HIDWORD(v50) = 0;
        if ( *((_DWORD *)v62 + 85) == 4096 )
        {
          v37 = 0LL;
          v64 = 0LL;
          v38 = (unsigned int *)ExAllocatePoolWithTag(
                                  (POOL_TYPE)17,
                                  16 * (*(unsigned int *)PoolWithTag + 2LL),
                                  0x6646744Eu);
          v78 = v38;
          v70 = v38;
          *v38 = *(_DWORD *)PoolWithTag;
          v39 = PoolWithTag[1];
          v65 = v39;
          v40 = 0;
          v52 = 0;
          v41 = v59;
          while ( v40 < *(_DWORD *)PoolWithTag )
          {
            v42 = PoolWithTag[2 * v40 + 2];
            v43 = v42 - v39;
            v60 = v42 - v39;
            if ( !v40 )
            {
              v57 = PoolWithTag[1];
              if ( v66 > v57 )
              {
                v43 -= v66 - v57;
                v60 = v43;
                v39 += v66 - v57;
                v65 = v39;
                PoolWithTag[3] += v66 - v57;
                v41 = v59;
              }
            }
            v37 += v43;
            v64 = v37;
            if ( v37 > v41 )
            {
              v44 = v37 - v41;
              v60 = v43 - v44;
              PoolWithTag[2 * v40 + 2] -= v44;
              v42 = PoolWithTag[2 * v40 + 2];
              v43 = v42 - v39;
              v60 = v42 - v39;
              v37 = v41;
              v64 = v41;
            }
            v45 = (unsigned __int64)(*(_QWORD *)(v55 + 9680) + (PoolWithTag[2 * v40 + 3] << 12)) >> 12;
            *(_QWORD *)&v38[4 * v40 + 4] = v45;
            *(_QWORD *)&v38[4 * v40 + 6] = v43;
            v62 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != v69
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
              && *((_BYTE *)v62 + 41) >= 4u )
            {
              if ( !a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
              {
                v46 = PoolWithTag[2 * v40 + 3];
                WPP_SF_xxxxxxx(
                  *((_QWORD *)v62 + 3),
                  v39,
                  v43 + v46 - 1,
                  v39,
                  v42 - 1,
                  v46,
                  v43 + v46 - 1,
                  v43,
                  v37,
                  v45,
                  v50);
                v38 = v78;
              }
              v40 = v52;
            }
            v41 = v59;
            if ( v37 >= v59 )
              break;
            v39 = v42;
            v65 = v42;
            v52 = ++v40;
          }
          *((_QWORD *)v38 + 1) = v37;
          ExFreePoolWithTag(PoolWithTag, 0);
          PoolWithTag = 0LL;
          v29 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
            || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
          {
            v49 = v78;
          }
          else
          {
            v49 = v78;
            WPP_SF_xx(*((_QWORD *)WPP_GLOBAL_Control + 3), v47, v48, *v78, *((_QWORD *)v78 + 1));
          }
        }
        else
        {
          v49 = 0LL;
        }
        *v71 = v49;
        goto LABEL_109;
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_60;
      v30 = 1226305;
    }
    else
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_60;
      v30 = 1226260;
    }
LABEL_59:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741807, v30);
LABEL_60:
    HIDWORD(v50) = -1073741807;
LABEL_109:
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( BYTE2(v50) )
      NtfsReleaseFcb(a1, *(_QWORD *)(v12 + 168));
    if ( BYTE1(v50) )
      NtfsCleanupAttributeContext(v29, v77);
    if ( (_BYTE)NtfsStatusDebugFlags && HIDWORD(v50) )
      NtfsStatusTraceAndDebugInternal(a1, SHIDWORD(v50), 1226578);
    v17 = HIDWORD(v50);
    LOBYTE(v23) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, SHIDWORD(v50), v23, v50 >= 0);
    return v17;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1226026);
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
  if ( !(_BYTE)NtfsStatusDebugFlags )
    return 3221225485LL;
  v6 = 1226027;
LABEL_123:
  NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v6);
  return 3221225485LL;
}
