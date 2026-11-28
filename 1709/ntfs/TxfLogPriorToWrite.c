/*
 * XREFs of TxfLogPriorToWrite @ 0x1C0050894
 * Callers:
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C01B0B80 (NtfsCompleteMdl.c)
 *     TxfSetAttrSize @ 0x1C01F9D3C (TxfSetAttrSize.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsMapUserBuffer @ 0x1C0009A20 (NtfsMapUserBuffer.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C00179A4 (NtfsMapUserBufferNoRaise.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReservedMapBuffer @ 0x1C0040A24 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0040AA0 (NtfsReservedUnmapBuffer.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004C698 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfCheckQuotaForTopsAllocation @ 0x1C01F6680 (TxfCheckQuotaForTopsAllocation.c)
 *     TxfAllocateTopsRange @ 0x1C0200604 (TxfAllocateTopsRange.c)
 *     TxfDoWriteFileLogging @ 0x1C020089C (TxfDoWriteFileLogging.c)
 *     TxfFreeTopsRange @ 0x1C02014A8 (TxfFreeTopsRange.c)
 *     TxfLogOldStreamData @ 0x1C0201D88 (TxfLogOldStreamData.c)
 *     TxfRemoveTopsRange @ 0x1C020350C (TxfRemoveTopsRange.c)
 */

__int64 __fastcall TxfLogPriorToWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8)
{
  int v10; // r13d
  __int64 v11; // r12
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  BOOL v15; // r11d
  PVOID v17; // r15
  __int64 v18; // rbx
  unsigned int v19; // r14d
  __int64 v20; // r10
  unsigned __int64 v21; // r9
  unsigned int v22; // r12d
  __int64 v23; // rdx
  __int64 v24; // r8
  int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rdx
  unsigned __int64 v28; // r13
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  char v31; // r8
  int v32; // eax
  unsigned int *v33; // rsi
  __int64 v34; // rbx
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rbx
  bool v37; // si
  __int64 v38; // rsi
  int v39; // r8d
  int TopsRange; // r8d
  unsigned __int64 v41; // r9
  unsigned __int64 v42; // r10
  bool v43; // r12
  __int64 v44; // r8
  int v45; // edx
  _QWORD *v46; // r10
  __int64 v47; // rcx
  BOOLEAN v48; // al
  __int64 v49; // rbx
  _QWORD *v50; // rax
  __int64 v51; // rdx
  _QWORD *v52; // rcx
  _QWORD *v53; // rdx
  char v54; // [rsp+70h] [rbp-2A8h]
  bool v55; // [rsp+80h] [rbp-298h]
  char v56; // [rsp+81h] [rbp-297h]
  char v57; // [rsp+82h] [rbp-296h]
  unsigned int Length; // [rsp+84h] [rbp-294h]
  int v59; // [rsp+88h] [rbp-290h]
  int v60; // [rsp+8Ch] [rbp-28Ch]
  unsigned int v61; // [rsp+90h] [rbp-288h] BYREF
  int v62; // [rsp+94h] [rbp-284h]
  int v63[2]; // [rsp+98h] [rbp-280h] BYREF
  LARGE_INTEGER v64; // [rsp+A0h] [rbp-278h] BYREF
  int v65; // [rsp+A8h] [rbp-270h]
  __int64 v66; // [rsp+B0h] [rbp-268h]
  __int16 v67[2]; // [rsp+B8h] [rbp-260h] BYREF
  unsigned int v68; // [rsp+BCh] [rbp-25Ch]
  __int64 v69; // [rsp+C0h] [rbp-258h]
  unsigned __int64 v70; // [rsp+C8h] [rbp-250h]
  __int64 v71; // [rsp+D0h] [rbp-248h]
  unsigned __int64 v72; // [rsp+D8h] [rbp-240h]
  ULONG DeleteCount; // [rsp+E0h] [rbp-238h] BYREF
  int v74; // [rsp+E4h] [rbp-234h]
  __int64 v75; // [rsp+E8h] [rbp-230h]
  __int64 v76; // [rsp+F0h] [rbp-228h]
  int v77[2]; // [rsp+F8h] [rbp-220h]
  unsigned __int64 v78; // [rsp+100h] [rbp-218h]
  __int64 v79; // [rsp+108h] [rbp-210h]
  unsigned __int64 v80; // [rsp+110h] [rbp-208h]
  PVOID RestartKey; // [rsp+118h] [rbp-200h] BYREF
  int v82[2]; // [rsp+120h] [rbp-1F8h]
  _QWORD *v83; // [rsp+128h] [rbp-1F0h]
  __int64 v84; // [rsp+130h] [rbp-1E8h]
  __int64 v85; // [rsp+138h] [rbp-1E0h]
  __int64 v86; // [rsp+140h] [rbp-1D8h]
  struct _MDL *v87; // [rsp+148h] [rbp-1D0h]
  unsigned __int64 v88; // [rsp+150h] [rbp-1C8h]
  struct _MDL v89; // [rsp+160h] [rbp-1B8h] BYREF
  _QWORD MatchData[2]; // [rsp+1A0h] [rbp-178h] BYREF
  CLFS_LSN plsn; // [rsp+1B0h] [rbp-168h] BYREF
  unsigned int v92; // [rsp+1B8h] [rbp-160h]
  char v93; // [rsp+1BEh] [rbp-15Ah]

  *(_QWORD *)v82 = a2;
  v10 = a1;
  *(_QWORD *)v77 = a1;
  v71 = a3;
  v65 = 0;
  DeleteCount = 0;
  v83 = MatchData;
  v11 = *(_QWORD *)(a2 + 24);
  v76 = v11;
  v12 = *(_QWORD *)(v11 + 168);
  v66 = v12;
  v13 = *(_QWORD *)(v12 + 288);
  v75 = v13;
  v79 = v13;
  v84 = v13 + 280;
  v62 = 0;
  v86 = v11;
  v85 = 0LL;
  v87 = &v89;
  v57 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL);
  v15 = (*(_DWORD *)(*(_QWORD *)(v14 + 24) + 16LL) & 0x80000) == 0
     && (*(_DWORD *)(*(_QWORD *)(v14 + 24) + 16LL) & 0x9000000) != 0;
  v60 = v15;
  v68 = 0;
  if ( !v15 )
    *(_DWORD *)(v14 + 4) |= 0x2000u;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 4LL) & 0x1000) != 0
    || (*(_DWORD *)(v13 + 128) & 0x20000000) != 0 )
  {
    return 0LL;
  }
  if ( v15 && (*(_DWORD *)(a3 + 8) & 0x10) == 0 && a6 )
  {
    if ( (*(_DWORD *)(a6 + 16) & 2) != 0 )
    {
      v17 = NtfsMapUserBufferNoRaise(a6, 1073741856);
      v18 = a5;
      if ( v17 )
      {
        v15 = v60;
        LODWORD(v12) = v66;
      }
      else
      {
        if ( a5 > 4096 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225495LL, 3408846LL);
          return 3221225495LL;
        }
        v89.Next = 0LL;
        *(_DWORD *)&v89.Size = 64;
        v89.StartVa = 0LL;
        *(_QWORD *)&v89.ByteCount = 0x2000LL;
        v17 = NtfsReservedMapBuffer(*(_QWORD *)(v11 + 176) + 5488LL, *(struct _MDL **)(a6 + 8), &v89, 0, a5);
        v57 = 1;
        v15 = v60;
        LODWORD(v12) = v66;
      }
      goto LABEL_20;
    }
    v17 = NtfsMapUserBuffer(a6, 16);
    v15 = v60;
    LODWORD(v12) = v66;
  }
  else
  {
    v17 = 0LL;
  }
  v18 = a5;
LABEL_20:
  v19 = 0;
  v61 = 0;
  v20 = v18;
  v72 = v18;
  v21 = a4;
  v69 = a4;
  if ( (*(_DWORD *)(a3 + 8) & 4) != 0 )
  {
    if ( !v17 )
    {
LABEL_23:
      v22 = 0;
      goto LABEL_112;
    }
LABEL_22:
    TxfDoWriteFileLogging(v10, a3, v12, (_DWORD)v17, a4, v18, 0LL, v15, a8);
    goto LABEL_23;
  }
  v23 = v76;
  v24 = *(_QWORD *)(v76 + 32);
  if ( a4 + v18 > v24 )
  {
    if ( a4 >= v24 )
    {
      if ( !v17 )
        goto LABEL_23;
      LODWORD(v12) = v66;
      goto LABEL_22;
    }
    if ( v17 )
    {
      TxfDoWriteFileLogging(v10, a3, v66, (_DWORD)v17 + v24 - a4, v24, v18 + a4 - v24, 0LL, v15, a8);
      v21 = v69;
      v20 = v72;
      v23 = v76;
    }
    v24 = *(_QWORD *)(v23 + 32);
    v18 = v24 - a4;
  }
  if ( a7 )
  {
    if ( *(_BYTE *)(v23 + 444) )
    {
      v25 = *(_DWORD *)(v23 + 436);
      v26 = -v25;
      a4 &= v26;
      v80 = a4;
      v18 = (v26 & (v20 + v21 + v25 - 1)) - a4;
      if ( (__int64)(v26 & (v20 + v21 + v25 - 1)) > v24 )
        v18 = v24 - a4;
    }
  }
  v27 = *(_QWORD *)(a3 + 96);
  if ( a4 + v18 > v27 )
  {
    if ( v21 < v27 )
    {
      if ( v21 + v20 > v27 )
      {
        if ( v17 )
        {
          TxfDoWriteFileLogging(v10, a3, v66, (_DWORD)v17 + v27 - v21, v27, v20 + v21 - v27, 0LL, v60, a8);
          v21 = v69;
        }
        v27 = *(_QWORD *)(a3 + 96);
        v72 = v27 - v21;
      }
    }
    else
    {
      if ( v17 )
        TxfDoWriteFileLogging(v10, a3, v66, (_DWORD)v17, v21, v20, 0LL, v60, a8);
      v27 = *(_QWORD *)(a3 + 96);
      if ( a4 >= v27 )
        goto LABEL_23;
    }
    v18 = v27 - a4;
  }
  v80 = a4 & 0xFFFFFFFFFFFFF000uLL;
  v28 = ((v18 + a4 + 4095) & 0xFFFFFFFFFFFFF000uLL) - (a4 & 0xFFFFFFFFFFFFF000uLL);
  *(_QWORD *)v63 = a4 & 0xFFFFFFFFFFFFF000uLL;
  v78 = v28;
  ExAcquireResourceExclusiveLite(
    (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL) + 24LL) + 80LL),
    1u);
  v29 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL);
  v55 = *(_QWORD *)(v29 + 320) != v29 + 320 || (*(_DWORD *)(v29 + 16) & 0x400) != 0;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v29 + 24) + 80LL));
  v30 = *(_QWORD *)v63;
  v31 = 0;
  while ( 2 )
  {
    v32 = v62;
    while ( 1 )
    {
      if ( v31 && !v32 )
      {
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(a3 + 16) + 120LL), Executive, 0, 0, 0LL);
        v62 = 1;
        v30 = *(_QWORD *)v63;
      }
      MatchData[0] = v30 >> 12;
      v92 = v28 >> 12;
      RestartKey = 0LL;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v33 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                              (PRTL_AVL_TABLE)(a3 + 152),
                              TxfMatchPageRange,
                              MatchData,
                              0,
                              &RestartKey,
                              &DeleteCount,
                              MatchData);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      if ( !v33 )
      {
        v35 = v28;
        v70 = v28;
        v31 = 1;
        v30 = *(_QWORD *)v63;
        goto LABEL_63;
      }
      v34 = *(_QWORD *)v33;
      v30 = *(_QWORD *)v63;
      if ( *(_QWORD *)v33 <= MatchData[0] )
        break;
      v35 = (v34 << 12) - *(_QWORD *)v63;
      v70 = v35;
      v31 = 1;
LABEL_63:
      v56 = 1;
      v32 = v62;
      if ( v62 )
        goto LABEL_64;
    }
    v36 = (v33[6] + v34) << 12;
    if ( *(_QWORD *)v63 + v28 <= v36 )
      v35 = v28;
    else
      v35 = v36 - *(_QWORD *)v63;
    v70 = v35;
    v31 = 0;
    v56 = 0;
LABEL_64:
    v22 = 0;
LABEL_65:
    if ( !v35 )
      goto LABEL_111;
    if ( v31 || v17 && v60 )
    {
      v37 = v55;
    }
    else
    {
      v37 = v55;
      if ( !v55 )
      {
        v30 += v35;
        *(_QWORD *)v63 = v30;
        v28 -= v35;
        v78 = v28;
LABEL_111:
        if ( !v28 )
          goto LABEL_112;
        continue;
      }
    }
    break;
  }
  v22 = v35;
  v59 = v35;
  v65 = v35;
  if ( ((v30 ^ ((unsigned int)v35 + v30 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
  {
    v22 = 0x40000 - (v30 & 0x3FFFE);
    v59 = v22;
    v65 = v22;
  }
  while ( 2 )
  {
    if ( !v31 && !v37 )
    {
      Length = v22;
      goto LABEL_88;
    }
    if ( v19 )
    {
LABEL_86:
      Length = v19;
      if ( ((v64.QuadPart ^ (v19 + v64.QuadPart - 1)) & 0xFFFFFFFFFFFF0000uLL) != 0 )
        Length = 0x10000 - LOWORD(v64.LowPart);
LABEL_88:
      v41 = v30;
      if ( v30 < v69 )
        v41 = v69;
      v88 = v41;
      v42 = Length + v30;
      v43 = v41 >= v69 + v72;
      if ( v41 >= v42 )
        v43 = 1;
      v44 = Length;
      if ( Length + v41 > v69 + v72 )
        v44 = v72 + v69 - v41;
      if ( v44 + v41 > v42 )
        v44 = v30 + Length - v41;
      v45 = 0;
      if ( v56 || (v46 = 0LL, v55) )
        v46 = MatchData;
      if ( v56 && !*(_QWORD *)(a3 + 112) )
        v45 = 1;
      if ( !v17 || v43 )
        v47 = 0LL;
      else
        v47 = (__int64)v17 + (unsigned int)(v41 - v69);
      TxfLogOldStreamData(v77[0], v82[0], a3, (int)v63, &v64, Length, v47, v41, v44, a7, v60, v45, a8, v67[0], v54, v46);
      v31 = v56;
      if ( v56 || v55 )
      {
        v64.QuadPart += Length;
        v19 -= Length;
        v61 = v19;
      }
      v30 = Length + *(_QWORD *)v63;
      *(_QWORD *)v63 = v30;
      v22 = v59 - Length;
      v59 = v22;
      v65 = v22;
      v35 -= Length;
      v70 = v35;
      v28 -= Length;
      v78 = v28;
      v37 = v55;
      if ( !v22 )
        goto LABEL_65;
      continue;
    }
    break;
  }
  v38 = *(_QWORD *)v77;
  v39 = TxfCheckQuotaForTopsAllocation(*(_QWORD *)v77, v66, a3, v22);
  v68 = v39;
  v74 = v39;
  if ( v39 < 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v38 + 72) + 16LL) & 2) != 0 )
      TxfRaiseAndAbortAtTopLevelPriv(
        v38,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL),
        0,
        0,
        1,
        v39,
        (__int64)"TxfLogPriorToWrite",
        (__int64)"TxfStreamSup.c",
        52);
    goto LABEL_112;
  }
  TopsRange = TxfAllocateTopsRange(v38, (__int64)&v64, (__int64)&v61, (__int64)v67);
  v68 = TopsRange;
  v74 = TopsRange;
  if ( TopsRange >= 0 )
  {
    v19 = v61;
    v30 = *(_QWORD *)v63;
    goto LABEL_86;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v38 + 72) + 16LL) & 2) != 0 )
    TxfRaiseAndAbortAtTopLevelPriv(
      v38,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL),
      0,
      0,
      1,
      TopsRange,
      (__int64)"TxfLogPriorToWrite",
      (__int64)"TxfStreamSup.c",
      95);
  v19 = v61;
LABEL_112:
  if ( v19 )
  {
    if ( !ClfsLsnInvalid(&plsn) )
    {
      v64.QuadPart += Length;
      v19 -= Length;
    }
    v48 = ClfsLsnInvalid(&plsn);
    v49 = v75;
    if ( v48 && (v93 & 2) == 0 )
      TxfRemoveTopsRange(*(_QWORD *)(v75 + 16), a3, MatchData[1], v92);
    if ( v19 )
      TxfFreeTopsRange(v49, a3, (unsigned int)&v64, v19, 15);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v49 + 368), 1u);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    if ( RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a3 + 152)) && !*(_QWORD *)(a3 + 288) )
    {
      v50 = (_QWORD *)(a3 + 48);
      v51 = *(_QWORD *)(a3 + 48);
      v52 = *(_QWORD **)(a3 + 56);
      if ( *(_QWORD *)(v51 + 8) != a3 + 48 || (_QWORD *)*v52 != v50 )
        __fastfail(3u);
      *v52 = v51;
      *(_QWORD *)(v51 + 8) = v52;
      *v50 = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v49 + 368));
    goto LABEL_131;
  }
  if ( v22 && *(_QWORD *)(a3 + 296) )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    v19 = 1;
  }
  if ( v19 )
  {
LABEL_131:
    v53 = *(_QWORD **)(a3 + 296);
    if ( v53 && !v53[1] && !v53[2] )
    {
      *(_QWORD *)(a3 + 296) = v53[3];
      ExFreeToNPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v53);
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
  }
  if ( v62 )
    KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(a3 + 16) + 120LL), 0);
  if ( v57 )
    NtfsReservedUnmapBuffer(*(_QWORD *)(v76 + 176) + 5488LL, (__int64)&v89);
  return v68;
}
