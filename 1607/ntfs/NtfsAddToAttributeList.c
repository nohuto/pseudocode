/*
 * XREFs of NtfsAddToAttributeList @ 0x1C01174BC
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A09EC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0115884 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     WPP_SF_qqxDDD @ 0x1C0035450 (WPP_SF_qqxDDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsPostFrsConsolidation @ 0x1C0178560 (NtfsPostFrsConsolidation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsAddToAttributeList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *PoolWithTag; // r15
  __int64 v9; // r13
  unsigned int v10; // r12d
  __int64 v11; // rcx
  unsigned __int8 v12; // al
  int v13; // r9d
  __int64 v14; // r12
  BOOL v15; // eax
  unsigned __int64 v16; // r9
  unsigned int v17; // r11d
  unsigned __int16 v18; // r8
  unsigned __int16 v19; // ax
  __int64 v20; // r12
  unsigned int v21; // edx
  BOOL v22; // eax
  __int64 v23; // rdx
  void *v24; // rcx
  int v25; // r8d
  _QWORD *v26; // r9
  __int64 v27; // rcx
  unsigned int v28; // r13d
  __int64 v29; // rdx
  bool v30; // r12
  __int64 v31; // rax
  int v32; // r9d
  __int64 v33; // rdx
  unsigned int v34; // r8d
  __int64 v35; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-188h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-188h]
  __int64 v38; // [rsp+30h] [rbp-178h]
  void *v39; // [rsp+38h] [rbp-170h]
  size_t v40; // [rsp+40h] [rbp-168h]
  size_t v41; // [rsp+40h] [rbp-168h]
  size_t v42; // [rsp+40h] [rbp-168h]
  char v43; // [rsp+50h] [rbp-158h]
  unsigned int v44; // [rsp+54h] [rbp-154h]
  int v45; // [rsp+58h] [rbp-150h]
  __int64 v46; // [rsp+60h] [rbp-148h]
  __int64 v47; // [rsp+60h] [rbp-148h]
  UNICODE_STRING v48; // [rsp+68h] [rbp-140h] BYREF
  unsigned int v49; // [rsp+78h] [rbp-130h]
  __int64 v50; // [rsp+80h] [rbp-128h] BYREF
  int v51; // [rsp+88h] [rbp-120h]
  int v52; // [rsp+8Ch] [rbp-11Ch]
  __int64 v53; // [rsp+90h] [rbp-118h] BYREF
  __int64 v54; // [rsp+98h] [rbp-110h]
  _BYTE *v55; // [rsp+A0h] [rbp-108h]
  __int64 v56; // [rsp+A8h] [rbp-100h]
  __int64 v57[15]; // [rsp+B0h] [rbp-F8h] BYREF
  int v58; // [rsp+12Ah] [rbp-7Eh] BYREF
  __int16 v59; // [rsp+12Eh] [rbp-7Ah]
  _BYTE v60[48]; // [rsp+130h] [rbp-78h] BYREF

  PoolWithTag = v60;
  v55 = v60;
  v43 = 1;
  v56 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD *)a4;
  v53 = v9;
  v10 = (2 * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFF8;
  v44 = v10;
  if ( v10 > 0x30 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v10, 0x4146744Eu);
    v55 = PoolWithTag;
  }
  v54 = v10;
  memset(PoolWithTag, 0, v10);
  memset(v57, 0, 0x58uLL);
  v45 = -1;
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
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000304, 210486LL);
    NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 210486LL);
  }
  *((_QWORD *)PoolWithTag + 2) = a3;
  v12 = *(_BYTE *)(v9 + 9);
  if ( v12 )
    memmove((char *)PoolWithTag + 26, (const void *)(v9 + *(unsigned __int16 *)(v9 + 10)), 2LL * v12);
  memset(
    (char *)PoolWithTag + 2 * *(unsigned __int8 *)(v9 + 9) + 26,
    0,
    ((2LL * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * *(unsigned __int8 *)(v9 + 9) - 26);
  LODWORD(v40) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, v40, (__int64)v57) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 210524, v13, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x470003365CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 210524LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210524LL);
  }
  v14 = v57[0];
  v46 = v57[0];
  v50 = v57[1];
  v52 = *(_DWORD *)(v57[0] + 4);
  if ( (*(_DWORD *)(a1 + 12) & 0x2000000) == 0 )
  {
    v15 = EvaluateCurrentState((_DWORD **)&g_Feature_1317943610_64159181_FeatureDescriptorDetails);
    v16 = *(_QWORD *)(a4 + 56);
    *(_QWORD *)&v48.Length = v16;
    if ( v15 )
    {
      if ( v16 >= *(_QWORD *)(a4 + 64) || *(_DWORD *)v16 != 16 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 210550, v16, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033676LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 210550LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210550LL);
      }
    }
    else if ( *(_DWORD *)v16 != 16 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 210566, v16, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18500033686LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 210566LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210566LL);
    }
    if ( !*(_BYTE *)(v16 + 6) )
    {
      if ( *(_WORD *)(v16 + 4) < 0x20u )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 210593, v16, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x28D000336A1LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 210593LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210593LL);
      }
      if ( *(_BYTE *)(v14 + 8) )
        v17 = *(_DWORD *)(v14 + 56);
      else
        v17 = *(_DWORD *)(v14 + 16);
      v18 = *(_WORD *)(v16 + 26);
      v19 = LastCompactedSizeSignature;
      if ( v18 != LastCompactedSizeSignature || *(_DWORD *)(v16 + 28) > v17 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          LODWORD(v41) = v17;
          LODWORD(v39) = *(_DWORD *)(v16 + 28);
          LODWORD(v38) = v18;
          WPP_SF_qqxDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x11u,
            v18,
            *(_QWORD *)(a2 + 88),
            a1,
            *(_QWORD *)(a2 + 8),
            v38,
            v39,
            v41);
          v19 = LastCompactedSizeSignature;
        }
        v59 = 0;
        v58 = v19;
        LODWORD(Length) = 6;
        NtfsChangeAttributeValue(a1, a2, 0x1Au, &v58, Length, 0, 1, 0, 1, v57);
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4049050937_62589730_FeatureDescriptorDetails) )
          v14 = v57[0];
        v46 = v14;
        v16 = *(_QWORD *)&v48.Length;
      }
      v45 = *(_DWORD *)(v16 + 28);
    }
  }
  *(_QWORD *)&v48.Length = *(_QWORD *)(a4 + 32) - *(_QWORD *)(a4 + 56);
  v49 = *(_DWORD *)&v48.Length;
  v20 = *(_QWORD *)(a4 + 64) - *(_QWORD *)(a4 + 56);
  v51 = *(_DWORD *)(a4 + 64) - *(_DWORD *)(a4 + 56);
  v21 = v44;
  if ( *(_BYTE *)(v46 + 8) || *(_DWORD *)(v50 + 28) - *(_DWORD *)(v50 + 24) >= v44 )
    goto LABEL_68;
  LODWORD(Length) = v44;
  NtfsChangeAttributeValue(a1, a2, v20, 0LL, Length, 1, 1, 0, 1, v57);
  v43 = 0;
  NtfsMapAttributeValue(a1, a2, (_QWORD *)(a4 + 56), &v50, (_QWORD *)(a4 + 72), (int **)v57);
  v22 = EvaluateCurrentState((_DWORD **)&g_Feature_4049050937_62589730_FeatureDescriptorDetails);
  v23 = v46;
  if ( v22 )
    v23 = v57[0];
  v47 = v23;
  v24 = *(void **)(a4 + 72);
  if ( *(void **)(a4 + 40) == v24 && v24 )
  {
    CcUnpinData(v24);
    *(_QWORD *)(a4 + 72) = 0LL;
    v23 = v47;
  }
  v25 = *(_DWORD *)&v48.Length;
  v26 = (_QWORD *)(a4 + 56);
  if ( *(_BYTE *)(v23 + 8) )
  {
    *(_QWORD *)(a4 + 32) = *v26 + *(unsigned int *)&v48.Length;
    *(_QWORD *)(a4 + 64) = *v26 + (unsigned int)v20;
    v27 = *(unsigned int *)(v23 + 56);
  }
  else
  {
    v27 = *(unsigned int *)(v23 + 16);
  }
  LODWORD(v50) = v27;
  v21 = v44;
  if ( (unsigned int)v27 <= (unsigned int)v20 + v44 )
  {
LABEL_68:
    v28 = *(_DWORD *)&v48.Length;
  }
  else if ( v25 == (_DWORD)v20 )
  {
    LODWORD(v20) = v27 - v44;
    v51 = v27 - v44;
    v28 = v27 - v44;
    v49 = v27 - v44;
    v29 = *v26 + (unsigned int)v27 - v44;
    *(_QWORD *)(a4 + 32) = v29;
    *(_QWORD *)(a4 + 64) = v29;
    v21 = v44;
  }
  else
  {
    v30 = *(_BYTE *)(v53 + 8) == 1;
    v48.Length = 2 * *((unsigned __int8 *)PoolWithTag + 6);
    v48.MaximumLength = v48.Length;
    v48.Buffer = (PWCH)(PoolWithTag + 7);
    NtfsCleanupAttributeContext(v27, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( v30 )
    {
      v31 = *((_QWORD *)PoolWithTag + 1);
      if ( v31 > 0 )
        v53 = v31 - 1;
    }
    LODWORD(v42) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            *PoolWithTag,
            &v48,
            (_QWORD *)((unsigned __int64)&v53 & -(__int64)v30),
            0,
            0LL,
            v42,
            a4) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 210834, v32, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4800033792LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 210834LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210834LL);
    }
    v33 = *(_QWORD *)(a4 + 32) + *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
    *(_QWORD *)(a4 + 32) = v33;
    v28 = v33 - *(_DWORD *)(a4 + 56);
    v49 = v28;
    v21 = v44;
    LODWORD(v20) = v50 - v44;
    v51 = v50 - v44;
    *(_QWORD *)(a4 + 64) = *(_QWORD *)(a4 + 56) + (unsigned int)v50 - v44;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0xE) == 0 )
  {
    v34 = v20 + v21;
    if ( (dword_1C0078E70 & 4) == 0 && v34 >= (dword_1C007924C << 18) / 0x64u )
    {
      if ( v34 < 0x39999 )
      {
        if ( v34 - v45 < 0x6666 )
          goto LABEL_77;
      }
      else if ( v34 - v45 < 0x3333 )
      {
        goto LABEL_77;
      }
      NtfsPostFrsConsolidation(a1, a2);
    }
  }
LABEL_77:
  if ( v54 + (unsigned __int64)(unsigned int)v20 > 0x40000 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 210906LL);
    NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 210906LL);
  }
  LODWORD(Length) = v20 - v28;
  NtfsChangeAttributeValue(a1, a2, v28 + v44, *(void **)(a4 + 32), Length, v43, 1, 0, 1, v57);
  LODWORD(Lengtha) = v44;
  NtfsChangeAttributeValue(a1, a2, v28, PoolWithTag, Lengtha, 0, 1, 0, 0, v57);
  v35 = v56;
  if ( !*(_QWORD *)(v56 + 32) )
    *(_QWORD *)a4 += (unsigned int)(*(_DWORD *)(v57[0] + 4) - v52);
  *(_QWORD *)(a4 + 64) += v54;
  if ( PoolWithTag != (_DWORD *)v60 )
    ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v35, v57);
}
