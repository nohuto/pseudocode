/*
 * XREFs of NtfsChangeAttributeCompression @ 0x1C00FAC38
 * Callers:
 *     NtfsSetSparse @ 0x1C00F7A70 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00FA070 (NtfsSetCompression.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A973C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsRestartChangeValue @ 0x1C00B340C (NtfsRestartChangeValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00F7C68 (NtfsSetTotalAllocatedField.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0180D00 (NtfsIsSparseStreamRemaining.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C018B928 (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall NtfsChangeAttributeCompression(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int16 a5)
{
  _DWORD *v9; // rsi
  __int64 v10; // rax
  int v11; // ecx
  unsigned int v12; // edx
  __int64 v13; // r9
  int v14; // r9d
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 *v17; // r13
  unsigned int v18; // r15d
  char v19; // r12
  unsigned int v20; // r14d
  unsigned __int16 v21; // ax
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // r8
  char v25; // r14
  __int16 v26; // r13
  __int64 v27; // rsi
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  void *Src[14]; // [rsp+B0h] [rbp-108h] BYREF
  __int128 v34; // [rsp+120h] [rbp-98h] BYREF
  __int64 v35; // [rsp+130h] [rbp-88h]
  char v36; // [rsp+142h] [rbp-76h]

  v9 = *(_DWORD **)(a2 + 168);
  memset(Src, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  if ( a5 == *(_WORD *)(a2 + 444) )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
  }
  else
  {
    if ( a4 )
      *(_DWORD *)(a1 + 232) = *(_DWORD *)(a4 + 100);
    if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741202, 211391);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 211391LL);
    }
    if ( (unsigned __int8)a5 != *(_BYTE *)(a2 + 444) )
      NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x20000u, 0, 0LL, 0LL, 0LL);
    if ( ((a5 ^ *(_WORD *)(a2 + 444)) & 0x8000u) != 0 )
      NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x8000u, 0, 0LL, 0LL, 0LL);
    if ( a5 )
    {
      if ( (*(_DWORD *)(a2 + 184) & 8) == 0 )
      {
        v10 = *(unsigned int *)(a3 + 464);
        v11 = *(_DWORD *)(a3 + 472);
        v12 = (unsigned int)(v10 + 16 * *(_DWORD *)(a3 + 340)) >> v11;
        v13 = (v10 + *(_QWORD *)(a2 + 24)) >> v11;
        if ( ((unsigned int)v13 & (v12 - 1)) != 0 )
        {
          NtfsAddAllocation(a1, 0LL, a2, v13, v12 - ((unsigned int)v13 & (v12 - 1)), 0, 0LL);
          if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
          {
            *(_QWORD *)(*(_QWORD *)(a2 + 168) + 144LL) = *(_QWORD *)(a2 + 456);
            *(_DWORD *)(*(_QWORD *)(a2 + 168) + 168LL) |= 0x40000000u;
          }
          NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
        }
      }
    }
    if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u )
    {
      if ( !NtfsLookupInFileRecord(
              a1,
              (__int64)v9,
              v9 + 2,
              144,
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)Src) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          211478,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4A00033A16LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 211478);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 211478LL);
      }
    }
    else if ( !NtfsLookupInFileRecord(
                 a1,
                 *(_QWORD *)(a2 + 168),
                 (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                 *(_DWORD *)(a2 + 240),
                 (PCUNICODE_STRING)(a2 + 248),
                 0LL,
                 0,
                 0LL,
                 0,
                 (__int64)Src)
           && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 211483, v14, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033A1BLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 211483);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 211483LL);
    }
    v15 = *(_QWORD *)(a2 + 168);
    if ( Src[6] )
      v16 = *((unsigned int *)Src[4] + 4);
    else
      v16 = *(unsigned int *)(v15 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v15 + 88) + 48LL),
      (LARGE_INTEGER)(v16 << *(_BYTE *)(*(_QWORD *)(v15 + 88) + 476LL)),
      *(_DWORD *)(*(_QWORD *)(v15 + 88) + 344LL),
      &Src[2]);
    v17 = (__int64 *)Src[0];
    Src[12] = Src[0];
    if ( *(_DWORD *)(a2 + 240) == 128 && (a5 & 0x80FF) != 0 )
    {
      v18 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 472LL);
      v19 = 4;
      while ( v18 > *(_DWORD *)(a3 + 4752) )
      {
        --v19;
        v18 >>= 1;
      }
    }
    else
    {
      v18 = 0;
      v19 = 0;
    }
    if ( *((_BYTE *)Src[0] + 8) )
    {
      v20 = *((unsigned __int16 *)Src[0] + 16);
      v21 = *((_WORD *)Src[0] + 5);
      if ( v21 )
        v20 = v21;
      if ( v20 > 0x48 )
      {
        v27 = (__int64)(v9 + 2);
        NtfsAttachCorruption_BadFRS(a1, 2, 211559, 0, v27, 0LL);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4B00033A67LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 211559);
        NtfsRaiseStatusInternal(a1, -1073741566, v27, 0, 211559LL);
      }
      memmove(&v34, Src[0], v20);
      v36 = v19;
    }
    else
    {
      v20 = 24;
      v34 = *(_OWORD *)Src[0];
      v35 = *((_QWORD *)Src[0] + 2);
    }
    WORD6(v34) = a5;
    if ( Src[6] )
    {
      v23 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
      v24 = *((unsigned int *)Src[4] + 4);
    }
    else
    {
      v22 = *(_QWORD *)(a2 + 168);
      v23 = *(_BYTE *)(*(_QWORD *)(v22 + 88) + 476LL);
      v24 = *(unsigned int *)(v22 + 8);
    }
    NtfsWriteLog(
      a1,
      *(_QWORD *)(a3 + 48),
      Src[2],
      7,
      (__int64 *)&v34,
      v20,
      7,
      v17,
      v20,
      v24 << v23,
      (_WORD)v17 - LOWORD(Src[1]),
      0,
      *(_DWORD *)(a3 + 344));
    NtfsRestartChangeValue((__int64)Src[1], (_DWORD)v17 - LODWORD(Src[1]), 0, &v34, v20, 0);
    v25 = 2;
    if ( a4 && (*(_DWORD *)(a4 + 4) & 2) == 0 )
    {
      v26 = a5;
    }
    else
    {
      v26 = a5;
      if ( (_BYTE)a5 )
        v9[40] |= 0x800u;
      else
        v9[40] &= ~0x800u;
    }
    if ( v26 < 0 )
    {
      v9[40] |= 0x200u;
    }
    else if ( (v9[40] & 0x200) != 0 )
    {
      NtfsCleanupAttributeContext(0x8000LL, Src);
      if ( !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, (int)v9) )
        v9[40] &= ~0x200u;
    }
    v9[42] |= 4u;
    NtfsSetTotalAllocatedField(a1, a2, v26);
    NtfsUpdateStandardInformation(a1, (__int64)v9);
    v9[1] &= ~0x10u;
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v28, Src);
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
    *(_DWORD *)(a2 + 436) = v18;
    *(_BYTE *)(a2 + 446) = v19;
    *(_WORD *)(a2 + 444) = v26;
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)a2 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
    {
      if ( !*(_DWORD *)(a2 + 436) )
      {
        v29 = *(_QWORD *)(a2 + 544);
        if ( !v29 || !*(_BYTE *)(v29 + 16) )
        {
          v30 = *(_QWORD *)(a2 + 176);
          if ( (*(_DWORD *)(v30 + 4) & 0x2000000) == 0
            && (*(_DWORD *)(a2 + 496) & 0x4000000) == 0
            && !*(_QWORD *)(a2 + 512)
            && !*(_QWORD *)(v30 + 40) )
          {
            v25 = 1;
          }
        }
      }
    }
    else
    {
      v25 = 0;
    }
    *(_BYTE *)(a2 + 5) = v25;
    FsRtlAcquireHeaderMutex(a2 + 104);
    _InterlockedAdd((volatile signed __int32 *)(a2 + 144), 1u);
    if ( v26 < 0 )
      *(_BYTE *)(a2 + 6) |= 4u;
    _InterlockedAdd((volatile signed __int32 *)(a2 + 144), 1u);
    FsRtlReleaseHeaderMutex(a2 + 104);
  }
}
