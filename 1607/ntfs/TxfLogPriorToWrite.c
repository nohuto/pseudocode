/*
 * XREFs of TxfLogPriorToWrite @ 0x1C004BC60
 * Callers:
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C017E190 (NtfsCompleteMdl.c)
 *     TxfSetAttrSize @ 0x1C01D221C (TxfSetAttrSize.c)
 * Callees:
 *     NtfsMapUserBufferNoRaise @ 0x1C0002CB0 (NtfsMapUserBufferNoRaise.c)
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReservedMapBuffer @ 0x1C0038794 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0038808 (NtfsReservedUnmapBuffer.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004761C (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfCheckQuotaForTopsAllocation @ 0x1C01C926C (TxfCheckQuotaForTopsAllocation.c)
 *     TxfAllocateTopsRange @ 0x1C01E0464 (TxfAllocateTopsRange.c)
 *     TxfDoWriteFileLogging @ 0x1C01E07D4 (TxfDoWriteFileLogging.c)
 *     TxfFreeTopsRange @ 0x1C01E1478 (TxfFreeTopsRange.c)
 *     TxfLogOldStreamData @ 0x1C01E207C (TxfLogOldStreamData.c)
 *     TxfRemoveTopsRange @ 0x1C01E3834 (TxfRemoveTopsRange.c)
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
  int v10; // r12d
  __int64 v11; // r13
  __int64 v12; // r11
  __int64 v13; // r9
  __int64 v14; // r8
  BOOL v15; // edx
  PVOID v17; // r15
  __int64 v18; // rbx
  unsigned int v19; // r14d
  __int64 v20; // r10
  unsigned __int64 v21; // r9
  unsigned int v22; // r13d
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rdx
  unsigned __int64 v28; // r12
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  char v31; // r8
  int v32; // eax
  unsigned int *v33; // rsi
  unsigned __int64 v34; // rbx
  unsigned __int64 v35; // rbx
  bool v36; // si
  __int64 v37; // rsi
  int v38; // r8d
  int TopsRange; // r8d
  unsigned __int64 v40; // r9
  unsigned __int64 v41; // r10
  bool v42; // r13
  __int64 v43; // r8
  int v44; // edx
  _QWORD *v45; // r10
  __int64 v46; // rcx
  BOOLEAN v47; // al
  __int64 v48; // rbx
  _QWORD *v49; // rax
  __int64 v50; // rdx
  _QWORD *v51; // rcx
  _QWORD *v52; // rdx
  char v53; // [rsp+70h] [rbp-2A8h]
  bool v54; // [rsp+80h] [rbp-298h]
  char v55; // [rsp+81h] [rbp-297h]
  char v56; // [rsp+82h] [rbp-296h]
  unsigned int Length; // [rsp+84h] [rbp-294h]
  int v58; // [rsp+88h] [rbp-290h]
  int v59; // [rsp+8Ch] [rbp-28Ch]
  unsigned int v60; // [rsp+90h] [rbp-288h] BYREF
  int v61; // [rsp+94h] [rbp-284h]
  int v62[2]; // [rsp+98h] [rbp-280h] BYREF
  LARGE_INTEGER v63; // [rsp+A0h] [rbp-278h] BYREF
  int v64; // [rsp+A8h] [rbp-270h]
  __int16 v65; // [rsp+ACh] [rbp-26Ch] BYREF
  unsigned int v66; // [rsp+B0h] [rbp-268h]
  __int64 v67; // [rsp+B8h] [rbp-260h]
  __int64 v68; // [rsp+C0h] [rbp-258h]
  __int64 v69; // [rsp+C8h] [rbp-250h]
  __int64 v70; // [rsp+D0h] [rbp-248h]
  unsigned __int64 v71; // [rsp+D8h] [rbp-240h]
  unsigned __int64 v72; // [rsp+E0h] [rbp-238h]
  ULONG DeleteCount; // [rsp+E8h] [rbp-230h] BYREF
  int v74; // [rsp+ECh] [rbp-22Ch]
  __int64 v75; // [rsp+F0h] [rbp-228h]
  int v76[2]; // [rsp+F8h] [rbp-220h]
  unsigned __int64 v77; // [rsp+100h] [rbp-218h]
  __int64 v78; // [rsp+108h] [rbp-210h]
  unsigned __int64 v79; // [rsp+110h] [rbp-208h]
  PVOID RestartKey; // [rsp+118h] [rbp-200h] BYREF
  int v81[2]; // [rsp+120h] [rbp-1F8h]
  _QWORD *v82; // [rsp+128h] [rbp-1F0h]
  __int64 v83; // [rsp+130h] [rbp-1E8h]
  __int64 v84; // [rsp+138h] [rbp-1E0h]
  __int64 v85; // [rsp+140h] [rbp-1D8h]
  struct _MDL *v86; // [rsp+148h] [rbp-1D0h]
  unsigned __int64 v87; // [rsp+150h] [rbp-1C8h]
  struct _MDL v88; // [rsp+160h] [rbp-1B8h] BYREF
  _QWORD MatchData[2]; // [rsp+1A0h] [rbp-178h] BYREF
  CLFS_LSN v90; // [rsp+1B0h] [rbp-168h] BYREF
  unsigned int v91; // [rsp+1B8h] [rbp-160h]
  char v92; // [rsp+1BEh] [rbp-15Ah]

  *(_QWORD *)v81 = a2;
  v10 = a1;
  *(_QWORD *)v76 = a1;
  v70 = a3;
  v64 = 0;
  DeleteCount = 0;
  v82 = MatchData;
  v11 = *(_QWORD *)(a2 + 24);
  v69 = v11;
  v12 = *(_QWORD *)(v11 + 168);
  v67 = v12;
  v13 = *(_QWORD *)(v12 + 280);
  v75 = v13;
  v78 = v13;
  v83 = v13 + 280;
  v61 = 0;
  v85 = v11;
  v84 = 0LL;
  v86 = &v88;
  v56 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL);
  v15 = (((*(_DWORD *)(*(_QWORD *)(v14 + 24) + 16LL) & 0x9000000) != 0) & !_bittest(
                                                                             (const signed __int32 *)(*(_QWORD *)(v14 + 24) + 16LL),
                                                                             0x13u)) != 0;
  v59 = v15;
  v66 = 0;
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
        v15 = v59;
        LODWORD(v12) = v67;
      }
      else
      {
        if ( a5 > 4096 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000017, 3408846LL);
          return 3221225495LL;
        }
        v88.Next = 0LL;
        *(_DWORD *)&v88.Size = 64;
        v88.StartVa = 0LL;
        *(_QWORD *)&v88.ByteCount = 0x2000LL;
        v17 = NtfsReservedMapBuffer(*(_QWORD *)(v11 + 176) + 5504LL, *(struct _MDL **)(a6 + 8), &v88, 0, a5);
        v56 = 1;
        v15 = v59;
        LODWORD(v12) = v67;
      }
      goto LABEL_20;
    }
    v17 = NtfsMapUserBuffer(a6, 16);
    v15 = v59;
    LODWORD(v12) = v67;
  }
  else
  {
    v17 = 0LL;
  }
  v18 = a5;
LABEL_20:
  v19 = 0;
  v60 = 0;
  v20 = v18;
  v71 = v18;
  v21 = a4;
  v68 = a4;
  if ( (*(_DWORD *)(a3 + 8) & 4) != 0 )
    goto LABEL_21;
  v23 = v69;
  v24 = *(_QWORD *)(v69 + 32);
  if ( a4 + v18 > v24 )
  {
    if ( a4 >= v24 )
    {
LABEL_21:
      if ( v17 )
        TxfDoWriteFileLogging(v10, a3, v12, (_DWORD)v17, a4, v18, 0LL, v15, a8);
LABEL_23:
      v22 = 0;
      goto LABEL_110;
    }
    if ( v17 )
    {
      TxfDoWriteFileLogging(v10, a3, v12, (_DWORD)v17 + *(_DWORD *)(v69 + 32) - a4, v24, v18 + a4 - v24, 0LL, v15, a8);
      v21 = v68;
      v20 = v71;
      v23 = v69;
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
      v79 = a4;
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
          TxfDoWriteFileLogging(v10, a3, v67, (_DWORD)v17 + v27 - v21, v27, v20 + v21 - v27, 0LL, v59, a8);
          v21 = v68;
        }
        v27 = *(_QWORD *)(a3 + 96);
        v71 = v27 - v21;
      }
    }
    else
    {
      if ( v17 )
        TxfDoWriteFileLogging(v10, a3, v67, (_DWORD)v17, v21, v20, 0LL, v59, a8);
      v27 = *(_QWORD *)(a3 + 96);
      if ( a4 >= v27 )
        goto LABEL_23;
    }
    v18 = v27 - a4;
  }
  v79 = a4 & 0xFFFFFFFFFFFFF000uLL;
  v28 = ((v18 + a4 + 4095) & 0xFFFFFFFFFFFFF000uLL) - (a4 & 0xFFFFFFFFFFFFF000uLL);
  *(_QWORD *)v62 = a4 & 0xFFFFFFFFFFFFF000uLL;
  v77 = v28;
  ExAcquireResourceExclusiveLite(
    (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL) + 24LL) + 80LL),
    1u);
  v29 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL);
  v54 = *(_QWORD *)(v29 + 320) != v29 + 320 || (*(_DWORD *)(v29 + 16) & 0x400) != 0;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v29 + 24) + 80LL));
  v30 = *(_QWORD *)v62;
  v31 = 0;
  while ( 2 )
  {
    v32 = v61;
    while ( 1 )
    {
      if ( v31 && !v32 )
      {
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(a3 + 16) + 120LL), Executive, 0, 0, 0LL);
        v61 = 1;
        v30 = *(_QWORD *)v62;
      }
      MatchData[0] = v30 >> 12;
      v91 = v28 >> 12;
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
        v34 = v28;
        v72 = v28;
        v31 = 1;
        v30 = *(_QWORD *)v62;
        goto LABEL_61;
      }
      v30 = *(_QWORD *)v62;
      if ( *(_QWORD *)v33 <= MatchData[0] )
        break;
      v34 = (*(_QWORD *)v33 << 12) - *(_QWORD *)v62;
      v72 = v34;
      v31 = 1;
LABEL_61:
      v55 = 1;
      v32 = v61;
      if ( v61 )
        goto LABEL_62;
    }
    v35 = (*(_QWORD *)v33 + v33[6]) << 12;
    if ( v28 + *(_QWORD *)v62 <= v35 )
      v34 = v28;
    else
      v34 = v35 - *(_QWORD *)v62;
    v72 = v34;
    v31 = 0;
    v55 = 0;
LABEL_62:
    v22 = 0;
LABEL_63:
    if ( !v34 )
      goto LABEL_109;
    if ( v31 || v17 && v59 )
    {
      v36 = v54;
    }
    else
    {
      v36 = v54;
      if ( !v54 )
      {
        v30 += v34;
        *(_QWORD *)v62 = v30;
        v28 -= v34;
        v77 = v28;
LABEL_109:
        if ( !v28 )
          goto LABEL_110;
        continue;
      }
    }
    break;
  }
  v22 = v34;
  v58 = v34;
  v64 = v34;
  if ( ((v30 ^ ((unsigned int)v34 + v30 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
  {
    v22 = 0x40000 - (v30 & 0x3FFFE);
    v58 = v22;
    v64 = v22;
  }
  while ( 2 )
  {
    if ( !v31 && !v36 )
    {
      Length = v22;
      goto LABEL_86;
    }
    if ( v19 )
    {
LABEL_84:
      Length = v19;
      if ( ((v63.QuadPart ^ (v19 + v63.QuadPart - 1)) & 0xFFFFFFFFFFFF0000uLL) != 0 )
        Length = 0x10000 - LOWORD(v63.LowPart);
LABEL_86:
      v40 = v30;
      if ( v30 < v68 )
        v40 = v68;
      v87 = v40;
      v41 = Length + v30;
      v42 = v40 >= v68 + v71;
      if ( v40 >= v41 )
        v42 = 1;
      v43 = Length;
      if ( Length + v40 > v68 + v71 )
        v43 = v71 + v68 - v40;
      if ( v43 + v40 > v41 )
        v43 = v30 + Length - v40;
      v44 = 0;
      if ( v55 || (v45 = 0LL, v54) )
        v45 = MatchData;
      if ( v55 && !*(_QWORD *)(a3 + 112) )
        v44 = 1;
      if ( !v17 || v42 )
        v46 = 0LL;
      else
        v46 = (__int64)v17 + (unsigned int)(v40 - v68);
      TxfLogOldStreamData(v76[0], v81[0], a3, (int)v62, &v63, Length, v46, v40, v43, a7, v59, v44, a8, v65, v53, v45);
      v31 = v55;
      if ( v55 || v54 )
      {
        v63.QuadPart += Length;
        v19 -= Length;
        v60 = v19;
      }
      v30 = Length + *(_QWORD *)v62;
      *(_QWORD *)v62 = v30;
      v22 = v58 - Length;
      v58 = v22;
      v64 = v22;
      v34 -= Length;
      v72 = v34;
      v28 -= Length;
      v77 = v28;
      v36 = v54;
      if ( !v22 )
        goto LABEL_63;
      continue;
    }
    break;
  }
  v37 = *(_QWORD *)v76;
  v38 = TxfCheckQuotaForTopsAllocation(*(_QWORD *)v76, v67, a3, v22);
  v66 = v38;
  v74 = v38;
  if ( v38 < 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v37 + 72) + 16LL) & 2) != 0 )
      TxfRaiseAndAbortAtTopLevelPriv(
        v37,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL),
        0,
        0,
        1,
        v38,
        (__int64)"TxfLogPriorToWrite",
        (__int64)"TxfStreamSup.c",
        52);
    goto LABEL_110;
  }
  TopsRange = TxfAllocateTopsRange(v37, (__int64)&v63, (__int64)&v60, (__int64)&v65);
  v66 = TopsRange;
  v74 = TopsRange;
  if ( TopsRange >= 0 )
  {
    v19 = v60;
    v30 = *(_QWORD *)v62;
    goto LABEL_84;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v37 + 72) + 16LL) & 2) != 0 )
    TxfRaiseAndAbortAtTopLevelPriv(
      v37,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL),
      0,
      0,
      1,
      TopsRange,
      (__int64)"TxfLogPriorToWrite",
      (__int64)"TxfStreamSup.c",
      95);
  v19 = v60;
LABEL_110:
  if ( v19 )
  {
    if ( !ClfsLsnInvalid(&v90) )
    {
      v63.QuadPart += Length;
      v19 -= Length;
    }
    v47 = ClfsLsnInvalid(&v90);
    v48 = v75;
    if ( v47 && (v92 & 2) == 0 )
      TxfRemoveTopsRange(*(_QWORD *)(v75 + 16), a3, MatchData[1], v91);
    if ( v19 )
      TxfFreeTopsRange(v48, a3, (unsigned int)&v63, v19, 15);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v48 + 368), 1u);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    if ( RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a3 + 152)) && !*(_QWORD *)(a3 + 288) )
    {
      v49 = (_QWORD *)(a3 + 48);
      v50 = *(_QWORD *)(a3 + 48);
      v51 = *(_QWORD **)(a3 + 56);
      if ( *(_QWORD *)(v50 + 8) != a3 + 48 || (_QWORD *)*v51 != v49 )
        __fastfail(3u);
      *v51 = v50;
      *(_QWORD *)(v50 + 8) = v51;
      *v49 = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v48 + 368));
    goto LABEL_129;
  }
  if ( v22 && *(_QWORD *)(a3 + 296) )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    v19 = 1;
  }
  if ( v19 )
  {
LABEL_129:
    v52 = *(_QWORD **)(a3 + 296);
    if ( v52 && !v52[1] && !v52[2] )
    {
      *(_QWORD *)(a3 + 296) = v52[3];
      ExFreeToNPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v52);
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
  }
  if ( v61 )
    KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(a3 + 16) + 120LL), 0);
  if ( v56 )
    NtfsReservedUnmapBuffer(*(_QWORD *)(v69 + 176) + 5504LL, (__int64)&v88);
  return v66;
}
