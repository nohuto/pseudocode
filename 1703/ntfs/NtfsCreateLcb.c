/*
 * XREFs of NtfsCreateLcb @ 0x1C00C2D70
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C009DE00 (NtfsAcquireParentForSystemFile.c)
 *     NtfsWalkUpTree @ 0x1C00BCB00 (NtfsWalkUpTree.c)
 *     NtfsOpenSubdirectory @ 0x1C00C14E0 (NtfsOpenSubdirectory.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsRenameLinkInDir @ 0x1C00E8C14 (NtfsRenameLinkInDir.c)
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1C00EE4B8 (NtfsCheckFileForDelete.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00FCC30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 *     NtfsMoveLinkToNewDir @ 0x1C010C644 (NtfsMoveLinkToNewDir.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01534CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsReplaceLinkInDir @ 0x1C01ADAAC (NtfsReplaceLinkInDir.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01F738C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsFindExistingLcb @ 0x1C0008BF0 (NtfsFindExistingLcb.c)
 *     NtfsGetNextParentLcb @ 0x1C001348C (NtfsGetNextParentLcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsCreateLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, __int64 a6)
{
  __int64 v9; // r13
  char *v10; // rbx
  __int64 v11; // r10
  __int64 v12; // rdx
  char v13; // r12
  __int64 result; // rax
  int v15; // eax
  _DWORD *v16; // rbx
  __int16 v17; // r14
  __int64 v18; // rdx
  __int16 v19; // ax
  _WORD *v20; // r8
  __int64 v21; // rax
  unsigned int v22; // r11d
  __int64 v23; // r10
  unsigned int v24; // r9d
  __int64 i; // rax
  __int64 v26; // rcx
  _QWORD *v27; // rcx
  _QWORD *v28; // rdx
  _QWORD *v29; // rax
  _QWORD *v30; // rdx
  __int64 v31; // rdx
  __int64 NextParentLcb; // rax
  char v33; // r8
  PWSTR v34; // rcx
  __int64 v35; // r8
  size_t v36; // r8
  int v37; // eax
  int v38; // [rsp+28h] [rbp-60h]
  char v39; // [rsp+98h] [rbp+10h] BYREF

  v9 = a1;
  v39 = 1;
  v10 = &v39;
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
          || (v37 = *(_DWORD *)(a3 + 8), v37 != 5) && *(_DWORD *)(a1 + 88) != v37
          || v12 != *(_QWORD *)(*(_QWORD *)(v12 + 16) + 6368LL) )
        {
          NtfsAttachCorruption_BadFRS(v9, 2, 2238878, (_DWORD)a4, v11 + 8, v11);
          NtfsAttachRepairInfoPriv(v9, 256, 0LL, (_LIST_ENTRY *)0x1370022299ELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, 0xC0000102, 2238878LL);
          NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2238878LL);
        }
      }
    }
  }
  v13 = a5;
  result = NtfsFindExistingLcb(a1, v11, a3, a4, a5, 1);
  if ( result )
  {
    *v10 = 1;
  }
  else if ( *v10 )
  {
    *v10 = 0;
    v15 = *(_DWORD *)(a3 + 4);
    if ( (v15 & 0x200) == 0 || (v16 = (_DWORD *)(a3 + 1040), *(_WORD *)(a3 + 1040)) )
    {
      if ( (v15 & 0x400) == 0 || (v16 = (_DWORD *)(a3 + 1240), *(_WORD *)(a3 + 1240)) )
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
    memset(v16, 0, 0xE8uLL);
    *v16 = 15206155;
    if ( (unsigned __int8)v17 < (unsigned __int16)(*(_WORD *)a4 >> 1) )
    {
      *((_QWORD *)v16 + 26) = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *(unsigned __int16 *)a4 + 66, 0x7346744Eu);
      v17 = *(_WORD *)a4 >> 1;
    }
    else
    {
      *((_QWORD *)v16 + 26) = v16 + 40;
    }
    **((_QWORD **)v16 + 26) = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
    *(_BYTE *)(*((_QWORD *)v16 + 26) + 64LL) = (unsigned __int64)*(unsigned __int16 *)a4 >> 1;
    *(_BYTE *)(*((_QWORD *)v16 + 26) + 65LL) = v13;
    *((_QWORD *)v16 + 14) = *((_QWORD *)v16 + 26) + 66LL;
    v18 = 2LL * (unsigned __int8)v17;
    *((_QWORD *)v16 + 9) = v18 + *((_QWORD *)v16 + 26) + 66LL;
    v19 = *(_WORD *)a4;
    *((_WORD *)v16 + 32) = *(_WORD *)a4;
    *((_WORD *)v16 + 52) = v19;
    *((_WORD *)v16 + 33) = v18;
    *((_WORD *)v16 + 53) = v18;
    memmove(*((void **)v16 + 14), a4[1], *(unsigned __int16 *)a4);
    memmove(*((void **)v16 + 9), a4[1], *(unsigned __int16 *)a4);
    v21 = *(_QWORD *)(v9 + 64);
    v22 = *(_DWORD *)(v21 + 844);
    v23 = *(_QWORD *)(v21 + 848);
    v24 = *((unsigned __int16 *)v16 + 32) >> 1;
    for ( i = 0LL; (unsigned int)i < v24; i = (unsigned int)(i + 1) )
    {
      v20 = (_WORD *)(*((_QWORD *)v16 + 9) + 2 * i);
      v26 = (unsigned __int16)*v20;
      if ( (unsigned int)v26 < v22 )
        *v20 = *(_WORD *)(v23 + 2 * v26);
    }
    if ( (*(_DWORD *)(a3 + 160) & 0x10000000) != 0 )
    {
      v31 = 0LL;
      while ( 1 )
      {
        NextParentLcb = NtfsGetNextParentLcb(a3, v31);
        v31 = NextParentLcb;
        if ( !NextParentLcb )
          break;
        if ( (*(_DWORD *)(NextParentLcb + 4) & 2) == 0 )
        {
          if ( ((v33 = *(_BYTE *)(*((_QWORD *)v16 + 26) + 65LL) & 3, v33 != 2)
             || (*(_BYTE *)(*(_QWORD *)(NextParentLcb + 208) + 65LL) & 3) != 1)
            && (v33 != 1 || (*(_BYTE *)(*(_QWORD *)(NextParentLcb + 208) + 65LL) & 3) != 2)
            || a2 != *(_QWORD *)(NextParentLcb + 24) )
          {
            a6 = 0x17600222A3BLL;
            NtfsAttachCorruptionSimple(v9, 2, 2, 2239035, 0, v38);
            NtfsAttachRepairInfoPriv(v9, 0, 0LL, (_LIST_ENTRY *)0x17600222A3BLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v9, 0xC0000032, 2239035LL);
            NtfsRaiseStatusInternal(v9, -1073741774, 0, 0, 2239035LL);
          }
        }
      }
    }
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144, v20);
    v27 = v16 + 2;
    v28 = *(_QWORD **)(a2 + 608);
    if ( *v28 != a2 + 600 )
      __fastfail(3u);
    *v27 = a2 + 600;
    *((_QWORD *)v16 + 2) = v28;
    *v28 = v27;
    *(_QWORD *)(a2 + 608) = v27;
    *((_QWORD *)v16 + 3) = a2;
    FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
    v29 = v16 + 12;
    v30 = *(_QWORD **)(a3 + 48);
    if ( *v30 != a3 + 40 )
      __fastfail(3u);
    *v29 = a3 + 40;
    *((_QWORD *)v16 + 7) = v30;
    *v30 = v29;
    *(_QWORD *)(a3 + 48) = v29;
    *((_QWORD *)v16 + 5) = a3;
    *((_QWORD *)v16 + 19) = v16 + 36;
    *((_QWORD *)v16 + 18) = v16 + 36;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
    if ( TxfSearchingForSystemRoot )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 88) + 240LL) + 16LL) + 48LL) & 0x100) != 0 )
      {
        if ( *(_QWORD *)(a2 + 640) )
        {
          v34 = RtlGetNtSystemRoot() + 2;
          v35 = -1LL;
          do
            ++v35;
          while ( v34[v35] );
          v36 = 2 * v35;
          if ( *(unsigned __int16 *)(a2 + 632) == v36 && !memcmp(v34, *(const void **)(a2 + 640), v36) )
          {
            *(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) |= 0x800000u;
            TxfSearchingForSystemRoot = 0;
          }
        }
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x1800000) != 0 )
      *(_DWORD *)(a3 + 4) |= 0x1000000u;
    return (__int64)v16;
  }
  else
  {
    return 0LL;
  }
  return result;
}
