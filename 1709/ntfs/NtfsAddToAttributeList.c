/*
 * XREFs of NtfsAddToAttributeList @ 0x1C016E940
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00FB2C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0149CA0 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_qqxDDD @ 0x1C003CCC4 (WPP_SF_qqxDDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPostFrsConsolidation @ 0x1C01AC540 (NtfsPostFrsConsolidation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsAddToAttributeList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *PoolWithTag; // r14
  __int64 v9; // r12
  unsigned int v10; // esi
  __int64 v11; // rcx
  unsigned __int8 v12; // al
  int v13; // r9d
  int *v14; // rcx
  int *v15; // rdx
  int v16; // r8d
  __int64 v17; // r12
  unsigned int v18; // r9d
  unsigned __int16 v19; // dx
  unsigned __int16 v20; // ax
  __int64 v21; // rax
  unsigned int v22; // r12d
  unsigned int v23; // esi
  unsigned int v24; // ecx
  unsigned int v25; // edx
  unsigned int v26; // r8d
  __int64 v27; // rcx
  void *v28; // rcx
  __int64 *v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  char v33; // si
  __int64 v34; // rax
  __int64 *v35; // rax
  int v36; // r9d
  __int64 v37; // r12
  __int64 v38; // rcx
  __int64 v39; // [rsp+30h] [rbp-178h]
  __int64 v40; // [rsp+38h] [rbp-170h]
  __int64 v41; // [rsp+40h] [rbp-168h]
  unsigned __int8 v42; // [rsp+50h] [rbp-158h]
  unsigned int v43; // [rsp+54h] [rbp-154h]
  int v44; // [rsp+58h] [rbp-150h]
  int *v45; // [rsp+60h] [rbp-148h]
  int v46; // [rsp+60h] [rbp-148h]
  int v47; // [rsp+6Ch] [rbp-13Ch]
  __int64 v48; // [rsp+70h] [rbp-138h] BYREF
  int *v49; // [rsp+78h] [rbp-130h] BYREF
  _BYTE *v50; // [rsp+80h] [rbp-128h]
  __int64 v51; // [rsp+88h] [rbp-120h]
  __int64 v52; // [rsp+90h] [rbp-118h]
  UNICODE_STRING v53; // [rsp+98h] [rbp-110h] BYREF
  int *v54[15]; // [rsp+B0h] [rbp-F8h] BYREF
  int v55; // [rsp+12Ah] [rbp-7Eh] BYREF
  __int16 v56; // [rsp+12Eh] [rbp-7Ah]
  _BYTE v57[48]; // [rsp+130h] [rbp-78h] BYREF

  PoolWithTag = v57;
  v50 = v57;
  v42 = 1;
  v51 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD *)a4;
  v48 = v9;
  v10 = (2 * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFF8;
  v43 = v10;
  if ( v10 > 0x30 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v10, 0x4146744Eu);
    v50 = PoolWithTag;
  }
  v52 = v10;
  memset(PoolWithTag, 0, v10);
  memset(v54, 0, 0x58uLL);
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226244LL, 210525LL);
    NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 210525LL);
  }
  *((_QWORD *)PoolWithTag + 2) = a3;
  v12 = *(_BYTE *)(v9 + 9);
  if ( v12 )
    memmove((char *)PoolWithTag + 26, (const void *)(v9 + *(unsigned __int16 *)(v9 + 10)), 2LL * v12);
  memset(
    (char *)PoolWithTag + 2 * *(unsigned __int8 *)(v9 + 9) + 26,
    0,
    ((2LL * *(unsigned __int8 *)(v9 + 9) + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * *(unsigned __int8 *)(v9 + 9) - 26);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v54) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210563, v13, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4700033683LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210563LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210563LL);
  }
  v14 = v54[0];
  v45 = v54[0];
  v15 = v54[1];
  v49 = v54[1];
  v47 = v54[0][1];
  v16 = *(_DWORD *)(a1 + 12);
  if ( (v16 & 0x2000000) == 0 )
  {
    v17 = *(_QWORD *)(a4 + 56);
    if ( *(_DWORD *)v17 != 16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210586, v13, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1850003369ALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210586LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210586LL);
    }
    if ( !*(_BYTE *)(v17 + 6) )
    {
      if ( *((_BYTE *)v54[0] + 8) )
        v18 = v54[0][14];
      else
        v18 = v54[0][4];
      v19 = *(_WORD *)(v17 + 26);
      v20 = LastCompactedSizeSignature;
      if ( v19 != LastCompactedSizeSignature || *(_DWORD *)(v17 + 28) > v18 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v16 & 0x100000) == 0 )
        {
          LODWORD(v41) = v18;
          LODWORD(v40) = *(_DWORD *)(v17 + 28);
          LODWORD(v39) = v19;
          WPP_SF_qqxDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x11u,
            v19,
            *(_QWORD *)(a2 + 88),
            a1,
            *(_QWORD *)(a2 + 8),
            v39,
            v40,
            v41);
          v20 = LastCompactedSizeSignature;
        }
        v56 = 0;
        v55 = v20;
        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
          a1,
          a2,
          0x1Au,
          (char *)&v55,
          6u,
          0,
          1,
          0,
          1,
          (__int64 *)v54);
        v14 = v45;
      }
      v44 = *(_DWORD *)(v17 + 28);
      v15 = v49;
    }
  }
  v21 = *(_QWORD *)(a4 + 56);
  v22 = *(_DWORD *)(a4 + 32) - v21;
  v23 = *(_DWORD *)(a4 + 64) - v21;
  if ( *((_BYTE *)v14 + 8) )
    goto LABEL_30;
  v24 = v15[7] - v15[6];
  v25 = v43;
  if ( v24 < v43 )
  {
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, v23, 0LL, v43, 1u, 1, 0, 1, (__int64 *)v54);
    v42 = 0;
    NtfsMapAttributeValue(a1, a2, (_QWORD *)(a4 + 56), &v49, (_QWORD *)(a4 + 72), v54);
    v28 = *(void **)(a4 + 72);
    if ( *(void **)(a4 + 40) == v28 && v28 )
    {
      CcUnpinData(v28);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
    v29 = (__int64 *)(a4 + 56);
    if ( *((_BYTE *)v45 + 8) )
    {
      v31 = *v29;
      *(_QWORD *)(a4 + 32) = *v29 + v22;
      *(_QWORD *)(a4 + 64) = v31 + v23;
      v30 = (unsigned int)v45[14];
    }
    else
    {
      v30 = (unsigned int)v45[4];
    }
    v46 = v30;
    v25 = v43;
    if ( (unsigned int)v30 > v23 + v43 )
    {
      if ( v22 == v23 )
      {
        v23 = v30 - v43;
        v22 = v30 - v43;
        v32 = *v29 + (unsigned int)v30 - v43;
        *(_QWORD *)(a4 + 32) = v32;
        *(_QWORD *)(a4 + 64) = v32;
LABEL_30:
        v25 = v43;
        goto LABEL_21;
      }
      v33 = *(_BYTE *)(v48 + 8);
      v53.Length = 2 * *((unsigned __int8 *)PoolWithTag + 6);
      v53.MaximumLength = v53.Length;
      v53.Buffer = (PWCH)(PoolWithTag + 7);
      NtfsCleanupAttributeContext(v30, (_QWORD *)a4);
      memset((void *)a4, 0, 0x58uLL);
      if ( v33 == 1 )
      {
        v34 = *((_QWORD *)PoolWithTag + 1);
        if ( v34 > 0 )
          v48 = v34 - 1;
      }
      v35 = &v48;
      if ( v33 != 1 )
        v35 = 0LL;
      if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), *PoolWithTag, &v53, (__int64)v35, 0, 0LL, 0, a4) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 210819, v36, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4800033783LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 210819LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 210819LL);
      }
      v37 = *(_QWORD *)(a4 + 32) + *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
      *(_QWORD *)(a4 + 32) = v37;
      v38 = *(_QWORD *)(a4 + 56);
      v22 = v37 - v38;
      v25 = v43;
      v23 = v46 - v43;
      *(_QWORD *)(a4 + 64) = v38 + v46 - v43;
    }
  }
LABEL_21:
  if ( (*(_DWORD *)(a2 + 16) & 0xE) == 0 )
  {
    v26 = v23 + v25;
    if ( (dword_1C00841F0 & 4) == 0 && v26 >= (dword_1C00845DC << 18) / 0x64u )
    {
      if ( v26 < 0x39999 )
      {
        if ( v26 - v44 < 0x6666 )
          goto LABEL_24;
      }
      else if ( v26 - v44 < 0x3333 )
      {
        goto LABEL_24;
      }
      NtfsPostFrsConsolidation(a1, a2);
    }
  }
LABEL_24:
  if ( v23 + v43 > 0x40000 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 210891LL);
    NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 210891LL);
  }
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
    a1,
    a2,
    v22 + v43,
    *(char **)(a4 + 32),
    v23 - v22,
    v42,
    1,
    0,
    1,
    (__int64 *)v54);
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
    a1,
    a2,
    v22,
    (char *)PoolWithTag,
    v43,
    0,
    1,
    0,
    0,
    (__int64 *)v54);
  if ( !*(_QWORD *)(v51 + 32) )
    *(_QWORD *)a4 += (unsigned int)(v54[0][1] - v47);
  *(_QWORD *)(a4 + 64) += v52;
  if ( PoolWithTag != (_DWORD *)v57 )
    ExFreePoolWithTag(PoolWithTag, 0);
  NtfsCleanupAttributeContext(v27, v54);
}
