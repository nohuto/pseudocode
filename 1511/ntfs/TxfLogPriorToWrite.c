/*
 * XREFs of TxfLogPriorToWrite @ 0x1C00498B8
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C0188468 (NtfsCompleteMdl.c)
 *     TxfSetAttrSize @ 0x1C01CB620 (TxfSetAttrSize.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C000B3F4 (NtfsMapUserBufferNoRaise.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReservedMapBuffer @ 0x1C003B600 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003B674 (NtfsReservedUnmapBuffer.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0045A10 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfCheckQuotaForTopsAllocation @ 0x1C01C853C (TxfCheckQuotaForTopsAllocation.c)
 *     TxfAllocateTopsRange @ 0x1C01D16B4 (TxfAllocateTopsRange.c)
 *     TxfDoWriteFileLogging @ 0x1C01D1984 (TxfDoWriteFileLogging.c)
 *     TxfFreeTopsRange @ 0x1C01D2594 (TxfFreeTopsRange.c)
 *     TxfLogOldStreamData @ 0x1C01D2E64 (TxfLogOldStreamData.c)
 *     TxfRemoveTopsRange @ 0x1C01D45A8 (TxfRemoveTopsRange.c)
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
  void *v40; // r9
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
  int v60; // [rsp+90h] [rbp-288h]
  unsigned int v61; // [rsp+94h] [rbp-284h] BYREF
  LARGE_INTEGER v62; // [rsp+98h] [rbp-280h] BYREF
  int v63[2]; // [rsp+A0h] [rbp-278h] BYREF
  int v64; // [rsp+A8h] [rbp-270h]
  unsigned int v65; // [rsp+ACh] [rbp-26Ch]
  __int64 v66; // [rsp+B0h] [rbp-268h]
  __int16 v67; // [rsp+B8h] [rbp-260h] BYREF
  __int64 v68; // [rsp+C0h] [rbp-258h]
  unsigned __int64 v69; // [rsp+C8h] [rbp-250h]
  __int64 v70; // [rsp+D0h] [rbp-248h]
  __int64 v71; // [rsp+D8h] [rbp-240h]
  unsigned __int64 v72; // [rsp+E0h] [rbp-238h]
  int v73; // [rsp+E8h] [rbp-230h]
  ULONG DeleteCount; // [rsp+ECh] [rbp-22Ch] BYREF
  __int64 v75; // [rsp+F0h] [rbp-228h]
  int v76[2]; // [rsp+F8h] [rbp-220h]
  unsigned __int64 v77; // [rsp+100h] [rbp-218h]
  __int64 v78; // [rsp+108h] [rbp-210h]
  unsigned __int64 v79; // [rsp+110h] [rbp-208h]
  __int64 v80; // [rsp+118h] [rbp-200h]
  __int64 v81; // [rsp+120h] [rbp-1F8h]
  int v82[2]; // [rsp+128h] [rbp-1F0h]
  struct _MDL *v83; // [rsp+130h] [rbp-1E8h]
  __int64 v84; // [rsp+138h] [rbp-1E0h]
  _QWORD *v85; // [rsp+140h] [rbp-1D8h]
  PVOID RestartKey[3]; // [rsp+148h] [rbp-1D0h] BYREF
  struct _MDL v87; // [rsp+160h] [rbp-1B8h] BYREF
  _QWORD MatchData[2]; // [rsp+1A0h] [rbp-178h] BYREF
  CLFS_LSN v89; // [rsp+1B0h] [rbp-168h] BYREF
  unsigned int v90; // [rsp+1B8h] [rbp-160h]
  char v91; // [rsp+1BEh] [rbp-15Ah]

  *(_QWORD *)v82 = a2;
  v10 = a1;
  *(_QWORD *)v76 = a1;
  v70 = a3;
  v64 = 0;
  DeleteCount = 0;
  v85 = MatchData;
  v11 = *(_QWORD *)(a2 + 24);
  v71 = v11;
  v12 = *(_QWORD *)(v11 + 168);
  v66 = v12;
  v13 = *(_QWORD *)(v12 + 280);
  v75 = v13;
  v78 = v13;
  v84 = v13 + 280;
  v60 = 0;
  v81 = v11;
  v80 = 0LL;
  v83 = &v87;
  v56 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL);
  v15 = (((*(_DWORD *)(*(_QWORD *)(v14 + 24) + 16LL) & 0x9000000) != 0) & !_bittest(
                                                                             (const signed __int32 *)(*(_QWORD *)(v14 + 24) + 16LL),
                                                                             0x13u)) != 0;
  v59 = v15;
  v65 = 0;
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
        LODWORD(v12) = v66;
      }
      else
      {
        if ( a5 > 4096 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741801, 3408846);
          return 3221225495LL;
        }
        v87.Next = 0LL;
        *(_DWORD *)&v87.Size = 64;
        v87.StartVa = 0LL;
        *(_QWORD *)&v87.ByteCount = 0x2000LL;
        v17 = NtfsReservedMapBuffer(*(_QWORD *)(v11 + 176) + 5496LL, *(struct _MDL **)(a6 + 8), &v87, 0, a5);
        v56 = 1;
        v15 = v59;
        LODWORD(v12) = v66;
      }
      goto LABEL_20;
    }
    v17 = NtfsMapUserBuffer(a6, 16);
    v15 = v59;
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
  v69 = v18;
  v21 = a4;
  v68 = a4;
  if ( (*(_DWORD *)(a3 + 8) & 4) != 0 )
    goto LABEL_21;
  v23 = v71;
  v24 = *(_QWORD *)(v71 + 32);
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
      TxfDoWriteFileLogging(v10, a3, v12, (_DWORD)v17 + *(_DWORD *)(v71 + 32) - a4, v24, v18 + a4 - v24, 0LL, v15, a8);
      v21 = v68;
      v20 = v69;
      v23 = v71;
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
          TxfDoWriteFileLogging(v10, a3, v66, (_DWORD)v17 + v27 - v21, v27, v20 + v21 - v27, 0LL, v59, a8);
          v21 = v68;
        }
        v27 = *(_QWORD *)(a3 + 96);
        v69 = v27 - v21;
      }
    }
    else
    {
      if ( v17 )
        TxfDoWriteFileLogging(v10, a3, v66, (_DWORD)v17, v21, v20, 0LL, v59, a8);
      v27 = *(_QWORD *)(a3 + 96);
      if ( a4 >= v27 )
        goto LABEL_23;
    }
    v18 = v27 - a4;
  }
  v79 = a4 & 0xFFFFFFFFFFFFF000uLL;
  v28 = ((v18 + a4 + 4095) & 0xFFFFFFFFFFFFF000uLL) - (a4 & 0xFFFFFFFFFFFFF000uLL);
  *(_QWORD *)v63 = a4 & 0xFFFFFFFFFFFFF000uLL;
  v77 = v28;
  ExAcquireResourceExclusiveLite(
    (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL) + 24LL) + 80LL),
    1u);
  v29 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL);
  v54 = *(_QWORD *)(v29 + 320) != v29 + 320 || (*(_DWORD *)(v29 + 16) & 0x400) != 0;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v29 + 24) + 80LL));
  v30 = *(_QWORD *)v63;
  v31 = 0;
  while ( 2 )
  {
    v32 = v60;
    while ( 1 )
    {
      if ( v31 && !v32 )
      {
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(a3 + 16) + 120LL), Executive, 0, 0, 0LL);
        v60 = 1;
        v30 = *(_QWORD *)v63;
      }
      MatchData[0] = v30 >> 12;
      v90 = v28 >> 12;
      RestartKey[0] = 0LL;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v33 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                              (PRTL_AVL_TABLE)(a3 + 152),
                              TxfMatchPageRange,
                              MatchData,
                              0,
                              RestartKey,
                              &DeleteCount,
                              MatchData);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      if ( !v33 )
      {
        v34 = v28;
        v72 = v28;
        v31 = 1;
        v30 = *(_QWORD *)v63;
        goto LABEL_61;
      }
      v30 = *(_QWORD *)v63;
      if ( *(_QWORD *)v33 <= MatchData[0] )
        break;
      v34 = (*(_QWORD *)v33 << 12) - *(_QWORD *)v63;
      v72 = v34;
      v31 = 1;
LABEL_61:
      v55 = 1;
      v32 = v60;
      if ( v60 )
        goto LABEL_62;
    }
    v35 = (*(_QWORD *)v33 + v33[6]) << 12;
    if ( v28 + *(_QWORD *)v63 <= v35 )
      v34 = v28;
    else
      v34 = v35 - *(_QWORD *)v63;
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
        *(_QWORD *)v63 = v30;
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
      if ( ((v62.QuadPart ^ (v19 + v62.QuadPart - 1)) & 0xFFFFFFFFFFFF0000uLL) != 0 )
        Length = 0x10000 - LOWORD(v62.LowPart);
LABEL_86:
      v40 = (void *)v30;
      if ( v30 < v68 )
        v40 = (void *)v68;
      RestartKey[1] = v40;
      v41 = Length + v30;
      v42 = (unsigned __int64)v40 >= v68 + v69;
      if ( (unsigned __int64)v40 >= v41 )
        v42 = 1;
      v43 = Length;
      if ( (unsigned __int64)v40 + Length > v68 + v69 )
        v43 = v69 + v68 - (_QWORD)v40;
      if ( (unsigned __int64)v40 + v43 > v41 )
        v43 = v30 + Length - (_QWORD)v40;
      v44 = 0;
      if ( v55 || (v45 = 0LL, v54) )
        v45 = MatchData;
      if ( v55 && !*(_QWORD *)(a3 + 112) )
        v44 = 1;
      if ( !v17 || v42 )
        v46 = 0LL;
      else
        v46 = (__int64)v17 + (unsigned int)((_DWORD)v40 - v68);
      TxfLogOldStreamData(
        v76[0],
        v82[0],
        a3,
        (int)v63,
        &v62,
        Length,
        v46,
        (__int64)v40,
        v43,
        a7,
        v59,
        v44,
        a8,
        v67,
        v53,
        v45);
      v31 = v55;
      if ( v55 || v54 )
      {
        v62.QuadPart += Length;
        v19 -= Length;
        v61 = v19;
      }
      v30 = Length + *(_QWORD *)v63;
      *(_QWORD *)v63 = v30;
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
  v38 = TxfCheckQuotaForTopsAllocation(*(_QWORD *)v76, v66, a3, v22);
  v65 = v38;
  v73 = v38;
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
  TopsRange = TxfAllocateTopsRange(v37, (__int64)&v62, (__int64)&v61, (__int64)&v67);
  v65 = TopsRange;
  v73 = TopsRange;
  if ( TopsRange >= 0 )
  {
    v19 = v61;
    v30 = *(_QWORD *)v63;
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
  v19 = v61;
LABEL_110:
  if ( v19 )
  {
    if ( !ClfsLsnInvalid(&v89) )
    {
      v62.QuadPart += Length;
      v19 -= Length;
    }
    v47 = ClfsLsnInvalid(&v89);
    v48 = v75;
    if ( v47 && (v91 & 2) == 0 )
      TxfRemoveTopsRange(*(_QWORD *)(v75 + 16), a3, MatchData[1], v90);
    if ( v19 )
      TxfFreeTopsRange(v48, a3, (unsigned int)&v62, v19, 15);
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
  if ( v60 )
    KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(a3 + 16) + 120LL), 0);
  if ( v56 )
    NtfsReservedUnmapBuffer(*(_QWORD *)(v71 + 176) + 5496LL, (__int64)&v87);
  return v65;
}
