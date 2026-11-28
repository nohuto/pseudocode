/*
 * XREFs of NtfsChangeAttributeCompression @ 0x1C009CED8
 * Callers:
 *     NtfsSetSparse @ 0x1C009CCE0 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00F8400 (NtfsSetCompression.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A4F50 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsSetTotalAllocatedField @ 0x1C009D774 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C009DD1C (NtfsRestartChangeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0176E34 (NtfsIsSparseStreamRemaining.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0182DC8 (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall NtfsChangeAttributeCompression(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int16 a5)
{
  _DWORD *v9; // rsi
  unsigned int v10; // r14d
  char v11; // al
  __int64 v12; // rax
  int v13; // ecx
  unsigned int v14; // edx
  int v15; // eax
  char v16; // r15
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // r8
  int v20; // r9d
  void *v21; // r13
  unsigned int v22; // eax
  unsigned __int16 v23; // cx
  int v24; // r8d
  __int64 v25; // rdx
  char v26; // cl
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rsi
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  int v33; // [rsp+28h] [rbp-190h]
  size_t v34; // [rsp+40h] [rbp-178h]
  char v35; // [rsp+70h] [rbp-148h]
  int v36; // [rsp+78h] [rbp-140h]
  void *Src[14]; // [rsp+B0h] [rbp-108h] BYREF
  __int128 v40; // [rsp+120h] [rbp-98h] BYREF
  __int64 v41; // [rsp+130h] [rbp-88h]
  char v42; // [rsp+142h] [rbp-76h]

  v9 = *(_DWORD **)(a2 + 168);
  memset(Src, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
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
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 211688LL);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 211688LL);
    }
    if ( (unsigned __int8)a5 != *(_BYTE *)(a2 + 444) )
      NtfsPostUsnChangeWithOverrideOption(a1, a2, 0LL, 0LL, 0LL);
    if ( ((a5 ^ *(_WORD *)(a2 + 444)) & 0x8000u) != 0 )
      NtfsPostUsnChangeWithOverrideOption(a1, a2, 0LL, 0LL, 0LL);
    if ( *(_DWORD *)(a2 + 240) == 128 && (a5 & 0x80FF) != 0 )
    {
      v10 = *(_DWORD *)(a2 + 436);
      if ( v10 )
      {
        v35 = *(_BYTE *)(a2 + 446);
      }
      else
      {
        v10 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL);
        v11 = 4;
        v35 = 4;
        while ( v10 > *(_DWORD *)(a3 + 4760) )
        {
          v35 = --v11;
          v10 >>= 1;
        }
      }
    }
    else
    {
      v10 = 0;
      v35 = 0;
    }
    if ( v10
      && (*(_DWORD *)(a2 + 184) & 8) == 0
      && (v12 = *(unsigned int *)(a3 + 472),
          v13 = *(_DWORD *)(a3 + 480),
          v14 = ((unsigned int)v12 + v10) >> v13,
          (v15 = ((v12 + *(_QWORD *)(a2 + 24)) >> v13) & (v14 - 1)) != 0) )
    {
      NtfsAddAllocation(a1, v14 - v15, 0, 0LL);
      if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 144LL) = *(_QWORD *)(a2 + 456);
        *(_DWORD *)(*(_QWORD *)(a2 + 168) + 168LL) |= 0x40000000u;
      }
      v16 = 1;
      NtfsWriteFileSizes(a1, 1, 1);
    }
    else
    {
      v16 = 1;
    }
    if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u )
    {
      LODWORD(v34) = 0;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, (int)v9, (int)a2 + 248, 0LL, 0, 0LL, v34, (__int64)Src) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          211821,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4A00033B6DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 211821LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 211821LL);
      }
    }
    else
    {
      LODWORD(v34) = 0;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a2 + 168),
                               (int)a2 + 248,
                               0LL,
                               0,
                               0LL,
                               v34,
                               (__int64)Src)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 211826, v17, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033B72LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 211826LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 211826LL);
      }
    }
    v18 = *(_QWORD *)(a2 + 168);
    if ( Src[6] )
      v19 = *((unsigned int *)Src[4] + 4);
    else
      v19 = *(unsigned int *)(v18 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v18 + 88) + 48LL),
      v19 << *(_BYTE *)(*(_QWORD *)(v18 + 88) + 484LL),
      *(unsigned int *)(*(_QWORD *)(v18 + 88) + 352LL),
      &Src[2]);
    v21 = Src[0];
    Src[12] = Src[0];
    if ( *((_BYTE *)Src[0] + 8) )
    {
      v22 = *((unsigned __int16 *)Src[0] + 16);
      v36 = v22;
      v23 = *((_WORD *)Src[0] + 5);
      if ( v23 )
      {
        v22 = v23;
        v36 = v23;
      }
      if ( v22 > 0x48 )
      {
        v29 = (__int64)(v9 + 2);
        NtfsAttachCorruption_BadFRS(a1, 2, 211870, v20, v29, 0LL);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4B00033B9ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 211870LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v29, 0, 211870LL);
      }
      memmove(&v40, Src[0], v22);
      v42 = v35;
      v24 = v36;
    }
    else
    {
      v24 = 24;
      v36 = 24;
      v40 = *(_OWORD *)Src[0];
      v41 = *((_QWORD *)Src[0] + 2);
    }
    WORD6(v40) = a5;
    if ( Src[6] )
    {
      v26 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v27 = *((unsigned int *)Src[4] + 4);
    }
    else
    {
      v25 = *(_QWORD *)(a2 + 168);
      v26 = *(_BYTE *)(*(_QWORD *)(v25 + 88) + 484LL);
      v27 = *(unsigned int *)(v25 + 8);
    }
    NtfsWriteLog(
      a1,
      *(_QWORD *)(a3 + 48),
      Src[2],
      7,
      (__int64)&v40,
      v24,
      7,
      (__int64)v21,
      v24,
      v27 << v26,
      (_WORD)v21 - LOWORD(Src[1]),
      0,
      *(_DWORD *)(a3 + 352));
    LOBYTE(v33) = 0;
    NtfsRestartChangeValue(Src[1], (unsigned int)((_DWORD)v21 - LODWORD(Src[1])), 0LL, &v40, v36, v33);
    if ( !a4 || (*(_DWORD *)(a4 + 4) & 2) != 0 )
    {
      if ( (_BYTE)a5 )
        v9[40] |= 0x800u;
      else
        v9[40] &= ~0x800u;
    }
    if ( a5 < 0 )
    {
      v9[40] |= 0x200u;
    }
    else if ( (v9[40] & 0x200) != 0 )
    {
      NtfsCleanupAttributeContext(v28, Src);
      if ( !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, (int)v9) )
        v9[40] &= ~0x200u;
    }
    v9[42] |= 4u;
    NtfsSetTotalAllocatedField(a1);
    NtfsUpdateStandardInformation(a1, (int)v9);
    v9[1] &= ~0x10u;
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v30, Src);
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
    *(_DWORD *)(a2 + 436) = v10;
    *(_BYTE *)(a2 + 446) = v35;
    *(_WORD *)(a2 + 444) = a5;
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)a2 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
    {
      if ( *(_DWORD *)(a2 + 436)
        || (v31 = *(_QWORD *)(a2 + 544)) != 0 && *(_BYTE *)(v31 + 16)
        || (v32 = *(_QWORD *)(a2 + 176),
            (*(_DWORD *)(v32 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(a2 + 512)
        || *(_QWORD *)(v32 + 40) )
      {
        v16 = 2;
      }
    }
    else
    {
      v16 = 0;
    }
    *(_BYTE *)(a2 + 5) = v16;
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
    if ( a5 < 0 )
      *(_BYTE *)(a2 + 6) |= 4u;
    FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  }
}
