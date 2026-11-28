/*
 * XREFs of NtfsAddToAttributeList @ 0x1C0118938
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A569C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0110A2C (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_qqxDDD @ 0x1C0038EB0 (WPP_SF_qqxDDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsPostFrsConsolidation @ 0x1C0197624 (NtfsPostFrsConsolidation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsAddToAttributeList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *PoolWithTag; // rsi
  __int64 v9; // r15
  unsigned int v10; // r12d
  __int64 v11; // rcx
  unsigned __int8 v12; // al
  int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // r8d
  __int64 v17; // r9
  unsigned int v18; // r11d
  unsigned __int16 v19; // dx
  unsigned __int16 v20; // ax
  __int64 v21; // r15
  unsigned int v22; // r8d
  __int64 v23; // rcx
  void *v24; // rcx
  __int64 v25; // rdx
  _QWORD *v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rdx
  char v29; // r15
  __int64 v30; // rax
  __int64 *v31; // rax
  int v32; // r9d
  __int64 v33; // rdx
  SIZE_T Length; // [rsp+20h] [rbp-178h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-178h]
  __int64 v36; // [rsp+30h] [rbp-168h]
  char v37[8]; // [rsp+38h] [rbp-160h]
  size_t v38; // [rsp+40h] [rbp-158h]
  __int64 v39; // [rsp+40h] [rbp-158h]
  size_t v40; // [rsp+40h] [rbp-158h]
  char v41; // [rsp+50h] [rbp-148h]
  int v42[2]; // [rsp+58h] [rbp-140h]
  int v43[2]; // [rsp+58h] [rbp-140h]
  int v44; // [rsp+60h] [rbp-138h]
  __int64 v45; // [rsp+68h] [rbp-130h] BYREF
  int v46; // [rsp+70h] [rbp-128h]
  int v47; // [rsp+74h] [rbp-124h]
  __int64 v48; // [rsp+78h] [rbp-120h] BYREF
  UNICODE_STRING v49; // [rsp+80h] [rbp-118h] BYREF
  _BYTE *v50; // [rsp+90h] [rbp-108h]
  __int64 v51; // [rsp+98h] [rbp-100h]
  __int64 v52[15]; // [rsp+A0h] [rbp-F8h] BYREF
  int v53; // [rsp+11Ah] [rbp-7Eh] BYREF
  __int16 v54; // [rsp+11Eh] [rbp-7Ah]
  _BYTE v55[48]; // [rsp+120h] [rbp-78h] BYREF

  PoolWithTag = v55;
  v50 = v55;
  v41 = 1;
  v51 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD *)a4;
  v48 = v9;
  v10 = (2 * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFF8;
  if ( v10 > 0x30 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v10, 0x4146744Eu);
    v50 = PoolWithTag;
  }
  memset(PoolWithTag, 0, v10);
  memset(v52, 0, 0x58uLL);
  v44 = -1;
  *PoolWithTag = *(_DWORD *)v9;
  *((_WORD *)PoolWithTag + 2) = v10;
  *((_BYTE *)PoolWithTag + 6) = *(_BYTE *)(v9 + 9);
  *((_WORD *)PoolWithTag + 12) = *(_WORD *)(v9 + 14);
  *((_BYTE *)PoolWithTag + 7) = 26;
  if ( *(_BYTE *)(v9 + 8) == 1 )
    *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(v9 + 16);
  v11 = *(_QWORD *)(a2 + 88);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v11 + 48) + 168LL)
    && *(_DWORD *)v9 == 128
    && *((_QWORD *)PoolWithTag + 1) <= (a3 & 0xFFFFFFFFFFFFuLL) >> *(_DWORD *)(v11 + 488) )
  {
    _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000304, 210456LL);
    NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 210456LL);
  }
  *((_QWORD *)PoolWithTag + 2) = a3;
  v12 = *(_BYTE *)(v9 + 9);
  if ( v12 )
    memmove((char *)PoolWithTag + 26, (const void *)(v9 + *(unsigned __int16 *)(v9 + 10)), 2LL * v12);
  memset(
    (char *)PoolWithTag + 2 * *(unsigned __int8 *)(v9 + 9) + 26,
    0,
    ((2LL * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * *(unsigned __int8 *)(v9 + 9) - 26);
  LODWORD(v38) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, v38, (__int64)v52) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 210494, v13, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x470003363ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 210494LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210494LL);
  }
  v14 = v52[0];
  *(_QWORD *)&v49.Length = v52[0];
  v15 = v52[1];
  v45 = v52[1];
  v47 = *(_DWORD *)(v52[0] + 4);
  v16 = *(_DWORD *)(a1 + 12);
  if ( (v16 & 0x2000000) == 0 )
  {
    v17 = *(_QWORD *)(a4 + 56);
    *(_QWORD *)v42 = v17;
    if ( *(_DWORD *)v17 != 16 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 210517, v17, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033655LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 210517LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210517LL);
    }
    if ( !*(_BYTE *)(v17 + 6) )
    {
      if ( *(_BYTE *)(v52[0] + 8) )
        v18 = *(_DWORD *)(v52[0] + 56);
      else
        v18 = *(_DWORD *)(v52[0] + 16);
      v19 = *(_WORD *)(v17 + 26);
      v20 = LastCompactedSizeSignature;
      if ( v19 != LastCompactedSizeSignature || *(_DWORD *)(v17 + 28) > v18 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v16 & 0x100000) == 0 )
        {
          LODWORD(v39) = v18;
          *(_DWORD *)v37 = *(_DWORD *)(v17 + 28);
          LODWORD(v36) = v19;
          WPP_SF_qqxDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x11u,
            v19,
            *(_QWORD *)(a2 + 88),
            a1,
            *(_QWORD *)(a2 + 8),
            v36,
            *(_QWORD *)v37,
            v39);
          v20 = LastCompactedSizeSignature;
        }
        v54 = 0;
        v53 = v20;
        LODWORD(Length) = 6;
        NtfsChangeAttributeValue(a1, a2, 0x1Au, &v53, Length, 0, 1, 0, 1, v52);
        v14 = *(_QWORD *)&v49.Length;
        v17 = *(_QWORD *)v42;
      }
      v44 = *(_DWORD *)(v17 + 28);
      v15 = v45;
    }
  }
  *(_QWORD *)v43 = *(_QWORD *)(a4 + 32) - *(_QWORD *)(a4 + 56);
  v21 = *(_QWORD *)(a4 + 64) - *(_QWORD *)(a4 + 56);
  v46 = *(_DWORD *)(a4 + 64) - *(_DWORD *)(a4 + 56);
  if ( !*(_BYTE *)(v14 + 8) && *(_DWORD *)(v15 + 28) - *(_DWORD *)(v15 + 24) < v10 )
  {
    LODWORD(Length) = v10;
    NtfsChangeAttributeValue(a1, a2, v21, 0LL, Length, 1, 1, 0, 1, v52);
    v41 = 0;
    NtfsMapAttributeValue(a1, a2, (_QWORD *)(a4 + 56), &v45, (_QWORD *)(a4 + 72), v52);
    v24 = *(void **)(a4 + 72);
    if ( *(void **)(a4 + 40) == v24 && v24 )
    {
      CcUnpinData(v24);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
    v25 = *(_QWORD *)&v49.Length;
    v26 = (_QWORD *)(a4 + 56);
    if ( *(_BYTE *)(*(_QWORD *)&v49.Length + 8LL) )
    {
      *(_QWORD *)(a4 + 32) = *v26 + (unsigned int)v43[0];
      *(_QWORD *)(a4 + 64) = *v26 + (unsigned int)v21;
      v27 = *(unsigned int *)(v25 + 56);
    }
    else
    {
      v27 = *(unsigned int *)(*(_QWORD *)&v49.Length + 16LL);
    }
    LODWORD(v45) = v27;
    if ( (unsigned int)v27 > (unsigned int)v21 + v10 )
    {
      if ( v43[0] == (_DWORD)v21 )
      {
        LODWORD(v21) = v27 - v10;
        v46 = v27 - v10;
        v43[0] = v27 - v10;
        v28 = *v26 + (unsigned int)v27 - v10;
        *(_QWORD *)(a4 + 32) = v28;
        *(_QWORD *)(a4 + 64) = v28;
      }
      else
      {
        v29 = *(_BYTE *)(v48 + 8);
        v49.Length = 2 * *((unsigned __int8 *)PoolWithTag + 6);
        v49.MaximumLength = v49.Length;
        v49.Buffer = (PWCH)(PoolWithTag + 7);
        NtfsCleanupAttributeContext(v27, (_QWORD *)a4);
        memset((void *)a4, 0, 0x58uLL);
        if ( v29 == 1 )
        {
          v30 = *((_QWORD *)PoolWithTag + 1);
          if ( v30 > 0 )
            v48 = v30 - 1;
        }
        v31 = &v48;
        if ( v29 != 1 )
          v31 = 0LL;
        LODWORD(v40) = 0;
        if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), *PoolWithTag, &v49, (__int64)v31, 0, 0LL, v40, a4) )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 210750, v32, a2 + 8, a2);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x480003373ELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 210750LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210750LL);
        }
        v33 = *(_QWORD *)(a4 + 32) + *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
        *(_QWORD *)(a4 + 32) = v33;
        v43[0] = v33 - *(_DWORD *)(a4 + 56);
        LODWORD(v21) = v45 - v10;
        v46 = v45 - v10;
        *(_QWORD *)(a4 + 64) = *(_QWORD *)(a4 + 56) + (unsigned int)v45 - v10;
      }
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0xE) == 0 )
  {
    v22 = v21 + v10;
    if ( (dword_1C007F1D0 & 4) == 0 && v22 >= (dword_1C007F5AC << 18) / 0x64u )
    {
      if ( v22 < 0x39999 )
      {
        if ( v22 - v44 < 0x6666 )
          goto LABEL_22;
      }
      else if ( v22 - v44 < 0x3333 )
      {
        goto LABEL_22;
      }
      NtfsPostFrsConsolidation(a1, a2);
    }
  }
LABEL_22:
  if ( (unsigned int)v21 + v10 > 0x40000 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 210822LL);
    NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 210822LL);
  }
  LODWORD(Length) = v21 - v43[0];
  NtfsChangeAttributeValue(a1, a2, v43[0] + v10, *(void **)(a4 + 32), Length, v41, 1, 0, 1, v52);
  LODWORD(Lengtha) = v10;
  NtfsChangeAttributeValue(a1, a2, v43[0], PoolWithTag, Lengtha, 0, 1, 0, 0, v52);
  if ( !*(_QWORD *)(v51 + 32) )
    *(_QWORD *)a4 += (unsigned int)(*(_DWORD *)(v52[0] + 4) - v47);
  *(_QWORD *)(a4 + 64) += v10;
  if ( PoolWithTag != (_DWORD *)v55 )
    ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v23, v52);
}
