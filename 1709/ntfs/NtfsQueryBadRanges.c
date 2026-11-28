/*
 * XREFs of NtfsQueryBadRanges @ 0x1C01CBB2C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000E1DC (NtfsAcquirePagingResourceShared.c)
 *     NtfsLookupAllocation @ 0x1C0013A5C (NtfsLookupAllocation.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_Lxxx @ 0x1C00439A0 (WPP_SF_Lxxx.c)
 *     WPP_SF_dD @ 0x1C0043A14 (WPP_SF_dD_ea_1C0043A14.c)
 *     WPP_SF_qdc @ 0x1C0043B84 (WPP_SF_qdc.c)
 *     WPP_SF_qxxxx @ 0x1C004414C (WPP_SF_qxxxx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     FsLibGetBadAddressRanges @ 0x1C0225A84 (FsLibGetBadAddressRanges.c)
 */

__int64 __fastcall NtfsQueryBadRanges(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  _QWORD *v5; // r12
  unsigned int v6; // esi
  SIZE_T v7; // r15
  __int64 v8; // rdi
  int v9; // ecx
  __int16 v10; // ax
  int v11; // esi
  signed int v12; // eax
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // r15
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // r14
  int *v20; // rsi
  __int64 v21; // r9
  __int64 v22; // r14
  unsigned __int64 v23; // rsi
  __int64 v24; // r8
  unsigned __int64 v25; // r12
  PDEVICE_OBJECT *v26; // rdx
  unsigned __int64 v27; // rdx
  char v28; // cl
  LONGLONG v29; // r10
  __int64 v30; // r8
  int v31; // edx
  __int64 v32; // r9
  LONGLONG v33; // rax
  _QWORD *v34; // r10
  __int64 v35; // r11
  unsigned __int64 v36; // rdx
  __int64 v37; // rcx
  _IRP *v38; // rsi
  __int64 v39; // rcx
  void *v41; // [rsp+20h] [rbp-208h]
  int v42[2]; // [rsp+28h] [rbp-200h]
  __int64 v43; // [rsp+30h] [rbp-1F8h]
  int v44; // [rsp+50h] [rbp-1D8h]
  unsigned int BadAddressRanges; // [rsp+50h] [rbp-1D8h]
  char v46; // [rsp+55h] [rbp-1D3h]
  char v47; // [rsp+56h] [rbp-1D2h]
  BOOLEAN v48; // [rsp+57h] [rbp-1D1h]
  int v49[2]; // [rsp+58h] [rbp-1D0h] BYREF
  int v50; // [rsp+60h] [rbp-1C8h]
  __int64 v51; // [rsp+68h] [rbp-1C0h] BYREF
  PVOID v52; // [rsp+70h] [rbp-1B8h]
  unsigned int v53; // [rsp+78h] [rbp-1B0h]
  int v54; // [rsp+7Ch] [rbp-1ACh]
  PVOID Entry; // [rsp+80h] [rbp-1A8h]
  PVOID P; // [rsp+88h] [rbp-1A0h]
  LONGLONG v57; // [rsp+90h] [rbp-198h]
  LONGLONG v58; // [rsp+98h] [rbp-190h] BYREF
  __int64 v59; // [rsp+A0h] [rbp-188h]
  unsigned __int64 v60; // [rsp+A8h] [rbp-180h]
  __int64 v61; // [rsp+B0h] [rbp-178h] BYREF
  __int64 v62; // [rsp+B8h] [rbp-170h]
  int v63; // [rsp+C0h] [rbp-168h]
  LONGLONG v64[2]; // [rsp+C8h] [rbp-160h] BYREF
  __int64 v65; // [rsp+D8h] [rbp-150h]
  LONGLONG v66; // [rsp+E0h] [rbp-148h] BYREF
  _IRP *v67; // [rsp+E8h] [rbp-140h]
  __int64 v68[12]; // [rsp+F0h] [rbp-138h] BYREF
  _BYTE v69[144]; // [rsp+150h] [rbp-D8h] BYREF

  v67 = (_IRP *)a2;
  v64[1] = a1;
  v47 = 0;
  P = v69;
  v52 = 0LL;
  Entry = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD **)(a2 + 24);
  v62 = (__int64)v5;
  v6 = *(_DWORD *)(v4 + 8);
  v54 = v6;
  v7 = *(unsigned int *)(v4 + 16);
  v63 = *(_DWORD *)(v4 + 16);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v61, v49, (__int64)&v51, (__int64)&v58, 0);
  v8 = v51;
  if ( (*(_DWORD *)(*(_QWORD *)(v51 + 176) + 24LL) & 0x40000) == 0
    || (*(_DWORD *)(*(_QWORD *)(v51 + 168) + 4LL) & 0x100) != 0
    || (v9 = *(_DWORD *)(v51 + 496), (v9 & 0x20) != 0)
    || (v10 = *(_WORD *)(v51 + 444), (v10 & 0x80FF) != 0)
    || (v10 & 0x4000) != 0
    || (*(_DWORD *)(v51 + 184) & 8) != 0
    || *(_DWORD *)(v51 + 240) != 128
    || *(_DWORD *)(v51 + 432) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1229624LL);
    NtfsRaiseStatusInternal(a1, -1073741637, 0, v49[0], 1229624LL);
  }
  if ( v6 < 0x10 || (unsigned int)(v7 - 1) <= 0x16 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1229638LL);
    NtfsRaiseStatusInternal(a1, -1073741789, 0, v49[0], 1229638LL);
  }
  if ( (v9 & 0x4000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1229648LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v49[0], 1229648LL);
  }
  if ( (v9 & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1229653LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v49[0], 1229653LL);
  }
  v11 = -1073741202;
  if ( (v9 & 0x10000) != 0 )
    v12 = -1073741202;
  else
    v12 = (v9 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v44 = v12;
  if ( v12 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 1229658LL);
    NtfsRaiseStatusInternal(a1, v44, 0, v49[0], 1229658LL);
  }
  if ( (_DWORD)v7 )
  {
    v13 = *(unsigned int *)(*(_QWORD *)(a2 + 24) + 4LL);
    if ( !(_DWORD)v13
      || ((v14 = 16 * v13, v58 = v14, v14 > 0xFFFFFFFF) ? (LODWORD(v14) = -1, v15 = -1073741675) : (v15 = 0),
          v15 < 0 || (int)v14 + 8 < (unsigned int)v14 || (unsigned int)v7 < (int)v14 + 8) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1229676LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, v49[0], 1229676LL);
    }
  }
  if ( (unsigned int)v7 > 0x98 )
    P = ExAllocatePoolWithTag((POOL_TYPE)17, v7, 0x6646744Eu);
  memmove(P, *(const void **)(a2 + 24), v7);
  *v5 = 0LL;
  v5[1] = 0LL;
  v52 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !v52 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1229711LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, v49[0], 1229711LL);
  }
  Entry = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
  if ( !Entry )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1229718LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, v49[0], 1229718LL);
  }
  v16 = 0LL;
  v50 = 0;
  v48 = NtfsAcquirePagingResourceShared(a1, v8, 1u);
  v18 = *(_DWORD *)(v8 + 496);
  if ( (v18 & 0x4000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1229748LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v49[0], 1229748LL);
  }
  if ( (v18 & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1229753LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v49[0], 1229753LL);
  }
  if ( (v18 & 0x10000) == 0 )
    v11 = (v18 & 0x1000000) != 0 ? 0xC0000008 : 0;
  BadAddressRanges = v11;
  if ( v11 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 1229758LL);
    NtfsRaiseStatusInternal(a1, v11, 0, v49[0], 1229758LL);
  }
  if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8 + 168), v8, 4);
    if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 )
    {
      memset(v68, 0, 0x58uLL);
      v47 = 1;
      v19 = *(_QWORD *)v49;
      v20 = (int *)(*(_QWORD *)v49 + 8LL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(__int64 *)v49,
              (_DWORD *)(*(_QWORD *)v49 + 8LL),
              *(_DWORD *)(v8 + 240),
              (PCUNICODE_STRING)(v8 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v68) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 1229809, v21, v20, v19, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21B0012C3F1LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1229809LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v20, v49[0], 1229809LL);
      }
      NtfsUpdateScbFromAttribute(a1, v8, v68[0], v21);
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168));
  }
  v22 = 0LL;
  v57 = 0LL;
  v23 = 0LL;
  v60 = 0LL;
  v24 = 0LL;
  v53 = 0;
  v25 = v59;
  while ( 1 )
  {
    v26 = &WPP_GLOBAL_Control;
    if ( v63 )
    {
      while ( !v23 && (unsigned int)v24 < *((_DWORD *)P + 1) )
      {
        v22 = *((_QWORD *)P + 2 * (unsigned int)v24 + 1);
        v57 = v22;
        v27 = *(_QWORD *)(v8 + 24);
        if ( v22 < v27 )
        {
          v23 = *((_QWORD *)P + 2 * (unsigned int)v24 + 2);
          v60 = v23;
          v25 = v23 + v22;
          if ( v23 + v22 < v22 )
          {
            v59 = -1LL;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1229887LL);
            NtfsRaiseStatusInternal(a1, -1073741811, 0, v49[0], 1229887LL);
          }
          v59 = v23 + v22;
          if ( v25 > v27 )
          {
            v25 = v27;
            v59 = v27;
            v23 = v27 - v22;
            v60 = v27 - v22;
          }
          v46 = 1;
        }
        v24 = (unsigned int)(v24 + 1);
        v53 = v24;
      }
      v26 = &WPP_GLOBAL_Control;
    }
    else if ( !v22 )
    {
      v23 = *(_QWORD *)(v8 + 24);
      v60 = v23;
      v25 = v23;
      v59 = v23;
      v46 = 1;
    }
    if ( !v23 )
      break;
    v28 = *(_BYTE *)(v61 + 480);
    v29 = v22 >> v28;
    v57 = v22 >> v28;
    v30 = (__int64)(v25 + *(unsigned int *)(v61 + 472)) >> v28;
    v65 = v30;
    v58 = v30 - (v22 >> v28);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v43 = v22 >> v28;
      *(_QWORD *)v42 = v23;
      WPP_SF_qxxxx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x48u, v30, v8, v22);
      v30 = v65;
      v29 = v57;
    }
    if ( v46 )
    {
      NtfsPreloadAllocation(a1, v8, v29, v30 - 1);
      v46 = 0;
    }
    if ( !NtfsLookupAllocation(a1, v8, v57, &v66, v64) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        1229975,
        v32,
        (int *)(*(_QWORD *)(v8 + 168) + 8LL),
        *(_QWORD *)(v8 + 168),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21C0012C497LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1229975LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1229975LL);
    }
    v33 = v64[0];
    if ( v64[0] > v58 )
      v33 = v58;
    v64[0] = v33;
    if ( (unsigned int)v16 >= 0x2A )
    {
      BadAddressRanges = FsLibGetBadAddressRanges(*(_QWORD *)(v61 + 216), v31, (int)v52, v16, Entry, v42[0], v62, v54);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_dD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( (BadAddressRanges & 0x80000000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, BadAddressRanges, 1230012LL);
        if ( BadAddressRanges != -2147483643 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 1230028LL);
          NtfsRaiseStatusInternal(a1, BadAddressRanges, 0, v49[0], 1230028LL);
        }
        v8 = v51;
        LODWORD(v16) = v50;
        break;
      }
      v16 = 0LL;
      v50 = 0;
    }
    v17 = 3 * v16;
    v34 = v52;
    *((_QWORD *)v52 + v17) = v22;
    v35 = v61;
    v34[v17 + 1] = (v66 << *(_BYTE *)(v61 + 480)) + ((unsigned int)v22 & *(_DWORD *)(v61 + 472));
    v36 = (v64[0] << *(_BYTE *)(v35 + 480)) - ((unsigned int)v22 & *(_DWORD *)(v35 + 472));
    if ( v36 > v23 )
      v36 = v23;
    v58 = v36;
    v34[3 * v16 + 2] = v36;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      v43 = v36;
      *(_QWORD *)v42 = v34[3 * v16 + 1];
      HIDWORD(v41) = HIDWORD(v22);
      WPP_SF_Lxxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
      v36 = v58;
    }
    v16 = (unsigned int)(v16 + 1);
    v50 = v16;
    v22 += v36;
    v57 = v22;
    v23 -= v36;
    v60 = v23;
    v24 = v53;
  }
  if ( (_DWORD)v16 )
  {
    if ( BadAddressRanges != -2147483643 )
    {
      BadAddressRanges = FsLibGetBadAddressRanges(
                           *(_QWORD *)(v61 + 216),
                           (int)v26,
                           (int)v52,
                           v16,
                           Entry,
                           v42[0],
                           v62,
                           v54);
      if ( (BadAddressRanges & 0x80000000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, BadAddressRanges, 1230122LL);
        if ( BadAddressRanges != -2147483643 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 1230134LL);
          NtfsRaiseStatusInternal(a1, BadAddressRanges, 0, v49[0], 1230134LL);
        }
        v8 = v51;
      }
    }
  }
  v37 = 24LL * *(unsigned int *)(v62 + 4) + 16;
  v38 = v67;
  *((_QWORD *)v67 + 7) = v37;
  if ( v47 )
    NtfsCleanupAttributeContext(v37, v68);
  if ( v48 )
  {
    v39 = v8;
    if ( *(_WORD *)v8 != 1794 )
      v39 = *(_QWORD *)(v8 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v39 + 104));
  }
  if ( Entry )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  if ( v52 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v52);
  if ( P != v69 )
    ExFreePoolWithTag(P, 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    LOBYTE(v42[0]) = 0;
    LODWORD(v41) = BadAddressRanges;
    WPP_SF_qdc(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)v26, v24, v8, v41, *(_QWORD *)v42, v43);
  }
  if ( (_BYTE)NtfsStatusDebugFlags && BadAddressRanges )
    NtfsStatusTraceAndDebugInternal(a1, BadAddressRanges, 1230194LL);
  LOBYTE(v17) = v38 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, v38, BadAddressRanges, v17, (BadAddressRanges & 0x80000000) == 0);
  return BadAddressRanges;
}
