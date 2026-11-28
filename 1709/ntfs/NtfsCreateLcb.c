/*
 * XREFs of NtfsCreateLcb @ 0x1C0101AD0
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00A52A0 (NtfsAcquireParentForSystemFile.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00A9C98 (NtfsMoveLinkToNewDir.c)
 *     NtfsCheckFileForDelete @ 0x1C00AA64C (NtfsCheckFileForDelete.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsRenameLinkInDir @ 0x1C00AB8F4 (NtfsRenameLinkInDir.c)
 *     NtfsWalkUpTree @ 0x1C00C0640 (NtfsWalkUpTree.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F75A4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsOpenSubdirectory @ 0x1C00FFAC8 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0163958 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsReplaceLinkInDir @ 0x1C01C10EC (NtfsReplaceLinkInDir.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetNextParentLcb @ 0x1C000EA88 (NtfsGetNextParentLcb.c)
 *     NtfsFindExistingLcb @ 0x1C000EDF0 (NtfsFindExistingLcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupLcbByFlags @ 0x1C00AB810 (NtfsLookupLcbByFlags.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

_QWORD *__fastcall NtfsCreateLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, __int64 a6)
{
  __int64 v9; // r13
  char *v10; // rbx
  __int64 v11; // r10
  __int64 v12; // rdx
  char v13; // r12
  _QWORD *result; // rax
  int v15; // eax
  _DWORD *v16; // rbx
  __int16 v17; // r14
  __int16 v18; // ax
  __int16 v19; // ax
  __int64 v20; // rax
  unsigned int v21; // r11d
  __int64 v22; // r10
  unsigned int v23; // r9d
  __int64 i; // rax
  _WORD *v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rcx
  _QWORD *v28; // rcx
  _QWORD *v29; // rdx
  _QWORD *v30; // rax
  _QWORD *v31; // rdx
  _DWORD *v32; // rdx
  _QWORD *j; // r8
  __int64 v34; // rdx
  __int64 NextParentLcb; // rax
  char v36; // r8
  _DWORD *v37; // rax
  PWSTR v38; // rcx
  __int64 v39; // r8
  size_t v40; // r8
  int v41; // eax
  int v42; // eax
  int v43; // [rsp+28h] [rbp-60h]
  char v44; // [rsp+98h] [rbp+10h] BYREF

  v9 = a1;
  v44 = 1;
  v10 = &v44;
  if ( a6 )
    v10 = (char *)a6;
  v11 = *(_QWORD *)(a2 + 168);
  v12 = *(_QWORD *)(v11 + 288);
  if ( v12 )
  {
    a1 = *(_QWORD *)(a3 + 288);
    if ( a1 )
    {
      if ( a1 != v12 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 8) == 0
          || (v42 = *(_DWORD *)(a3 + 8), v42 != 5) && *(_DWORD *)(a1 + 88) != v42
          || v12 != *(_QWORD *)(*(_QWORD *)(v12 + 16) + 6304LL) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v9, 2, 2238959, (_DWORD)a4, v11 + 8, v11, 0);
          NtfsAttachRepairInfoPriv(v9, 256, 0LL, (_LIST_ENTRY *)0x137002229EFLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, 3221225730LL, 2238959LL);
          NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2238959LL);
        }
      }
    }
  }
  v13 = a5;
  result = NtfsFindExistingLcb(a1, v11, a3, a4, a5, 1);
  if ( result )
  {
    *v10 = 1;
    return result;
  }
  if ( !*v10 )
    return 0LL;
  *v10 = 0;
  v15 = *(_DWORD *)(a3 + 4);
  if ( (v15 & 0x200) == 0 || (v16 = (_DWORD *)(a3 + 1056), *(_WORD *)(a3 + 1056)) )
  {
    if ( (v15 & 0x400) == 0 || (v16 = (_DWORD *)(a3 + 1248), *(_WORD *)(a3 + 1248)) )
    {
      v16 = ExAllocateFromNPagedLookasideList(&NtfsLcbLookasideList);
      LOBYTE(v17) = 0;
    }
    else
    {
      LOBYTE(v17) = 17;
    }
  }
  else
  {
    LOBYTE(v17) = 17;
  }
  memset(v16, 0, 0xF0uLL);
  *v16 = 15730443;
  if ( (unsigned __int8)v17 < (unsigned __int16)(*(_WORD *)a4 >> 1) )
  {
    *((_QWORD *)v16 + 27) = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *(unsigned __int16 *)a4 + 66, 0x7346744Eu);
    v17 = *(_WORD *)a4 >> 1;
  }
  else
  {
    *((_QWORD *)v16 + 27) = v16 + 42;
  }
  **((_QWORD **)v16 + 27) = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  *(_BYTE *)(*((_QWORD *)v16 + 27) + 64LL) = *(_WORD *)a4 >> 1;
  *(_BYTE *)(*((_QWORD *)v16 + 27) + 65LL) = v13;
  *((_QWORD *)v16 + 15) = *((_QWORD *)v16 + 27) + 66LL;
  *((_QWORD *)v16 + 10) = *((_QWORD *)v16 + 27) + 2 * ((unsigned __int8)v17 + 33LL);
  v18 = *(_WORD *)a4;
  *((_WORD *)v16 + 36) = *(_WORD *)a4;
  *((_WORD *)v16 + 56) = v18;
  v19 = 2 * (unsigned __int8)v17;
  *((_WORD *)v16 + 37) = v19;
  *((_WORD *)v16 + 57) = v19;
  memmove(*((void **)v16 + 15), a4[1], *(unsigned __int16 *)a4);
  memmove(*((void **)v16 + 10), a4[1], *(unsigned __int16 *)a4);
  v20 = *(_QWORD *)(v9 + 64);
  v21 = *(_DWORD *)(v20 + 844);
  v22 = *(_QWORD *)(v20 + 848);
  v23 = *((unsigned __int16 *)v16 + 36) >> 1;
  for ( i = 0LL; (unsigned int)i < v23; i = (unsigned int)(i + 1) )
  {
    v25 = (_WORD *)(*((_QWORD *)v16 + 10) + 2 * i);
    v26 = (unsigned __int16)*v25;
    if ( (unsigned int)v26 < v21 )
      *v25 = *(_WORD *)(v22 + 2 * v26);
  }
  v27 = *(_BYTE *)(*((_QWORD *)v16 + 27) + 65LL) & 3;
  if ( (unsigned __int8)(v27 - 1) <= 1u )
  {
    if ( (_BYTE)v27 == 2 )
    {
      v37 = NtfsLookupLcbByFlags(a3, 1);
      if ( !v37 )
        goto LABEL_19;
      v16[9] = v37[9];
      v27 = (unsigned int)v37[10];
      v16[10] = v27;
      v41 = v37[11];
    }
    else
    {
      if ( (_BYTE)v27 != 1 )
        goto LABEL_19;
      v32 = 0LL;
      v27 = a3 + 40;
      for ( j = *(_QWORD **)(a3 + 40); j != (_QWORD *)v27; j = (_QWORD *)*j )
      {
        if ( (*((_DWORD *)j - 13) & 2) == 0 && *(_BYTE *)(j[20] + 65LL) == 2 )
        {
          v32 = j - 7;
          break;
        }
      }
      if ( !v32 )
        goto LABEL_19;
      v16[9] = v32[9];
      v16[10] = v32[10];
      v41 = v32[11];
    }
    v16[11] = v41;
  }
LABEL_19:
  if ( (*(_DWORD *)(a3 + 160) & 0x10000000) != 0 )
  {
    v34 = 0LL;
    while ( 1 )
    {
      NextParentLcb = NtfsGetNextParentLcb(v27, a3, v34);
      v34 = NextParentLcb;
      if ( !NextParentLcb )
        break;
      if ( (*(_DWORD *)(NextParentLcb + 4) & 2) == 0 )
      {
        if ( ((v36 = *(_BYTE *)(*((_QWORD *)v16 + 27) + 65LL) & 3, v36 != 2)
           || (v27 = *(unsigned __int8 *)(*(_QWORD *)(NextParentLcb + 216) + 65LL),
               LOBYTE(v27) = v27 & 3,
               (_BYTE)v27 != 1))
          && (v36 != 1
           || (v27 = *(unsigned __int8 *)(*(_QWORD *)(NextParentLcb + 216) + 65LL),
               LOBYTE(v27) = v27 & 3,
               (_BYTE)v27 != 2))
          || a2 != *(_QWORD *)(NextParentLcb + 24) )
        {
          a6 = 0x17600222A97LL;
          NtfsAttachCorruptionSimple(v9, 2, 2, 2239127, 0, v43);
          NtfsAttachRepairInfoPriv(v9, 0, 0LL, (_LIST_ENTRY *)0x17600222A97LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, 3221225522LL, 2239127LL);
          NtfsRaiseStatusInternal(v9, -1073741774, 0, 0, 2239127LL);
        }
      }
    }
  }
  FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
  v28 = v16 + 2;
  v29 = *(_QWORD **)(a2 + 616);
  if ( *v29 != a2 + 608 )
    __fastfail(3u);
  *v28 = a2 + 608;
  *((_QWORD *)v16 + 2) = v29;
  *v29 = v28;
  *(_QWORD *)(a2 + 616) = v28;
  *((_QWORD *)v16 + 3) = a2;
  FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
  v30 = v16 + 14;
  v31 = *(_QWORD **)(a3 + 48);
  if ( *v31 != a3 + 40 )
    __fastfail(3u);
  *v30 = a3 + 40;
  *((_QWORD *)v16 + 8) = v31;
  *v31 = v30;
  *(_QWORD *)(a3 + 48) = v30;
  *((_QWORD *)v16 + 6) = a3;
  *((_QWORD *)v16 + 20) = v16 + 38;
  *((_QWORD *)v16 + 19) = v16 + 38;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
  if ( TxfSearchingForSystemRoot )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 88) + 240LL) + 16LL) + 48LL) & 0x100) != 0 )
    {
      if ( *(_QWORD *)(a2 + 648) )
      {
        v38 = RtlGetNtSystemRoot() + 2;
        v39 = -1LL;
        do
          ++v39;
        while ( v38[v39] );
        v40 = 2 * v39;
        if ( *(unsigned __int16 *)(a2 + 640) == v40 && !memcmp(v38, *(const void **)(a2 + 648), v40) )
        {
          *(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) |= 0x800000u;
          TxfSearchingForSystemRoot = 0;
        }
      }
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x1800000) != 0 )
    *(_DWORD *)(a3 + 4) |= 0x1000000u;
  return v16;
}
