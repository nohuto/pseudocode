/*
 * XREFs of NtfsChangeAttributeCompression @ 0x1C0113634
 * Callers:
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsSetSparse @ 0x1C01133AC (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C0113EE0 (NtfsSetCompression.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D735C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0114838 (NtfsSetTotalAllocatedField.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C01AAE4C (NtfsIsSparseStreamRemaining.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall NtfsChangeAttributeCompression(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int16 a5)
{
  _DWORD *v9; // rsi
  unsigned int v10; // r14d
  char v11; // al
  __int64 v12; // rax
  int v13; // ecx
  int v14; // edx
  __int64 v15; // r9
  char v16; // r12
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // r8
  int v20; // r9d
  __int64 *v21; // r13
  unsigned int v22; // r15d
  unsigned __int16 v23; // ax
  __int64 v24; // rdx
  char v25; // cl
  __int64 v26; // r8
  __int64 v27; // rcx
  __int16 v28; // r15
  __int64 v30; // rsi
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  char v34; // [rsp+70h] [rbp-148h]
  void *Src[14]; // [rsp+B0h] [rbp-108h] BYREF
  __int128 v38; // [rsp+120h] [rbp-98h] BYREF
  __int64 v39; // [rsp+130h] [rbp-88h]
  char v40; // [rsp+142h] [rbp-76h]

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
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 211637LL);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 211637LL);
    }
    if ( (unsigned __int8)a5 != *(_BYTE *)(a2 + 444) )
      NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x20000u, 0, 0LL, 0LL, 0LL);
    if ( ((a5 ^ *(_WORD *)(a2 + 444)) & 0x8000u) != 0 )
      NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x8000u, 0, 0LL, 0LL, 0LL);
    if ( *(_DWORD *)(a2 + 240) == 128 && (a5 & 0x80FF) != 0 )
    {
      v10 = *(_DWORD *)(a2 + 436);
      if ( v10 )
      {
        v34 = *(_BYTE *)(a2 + 446);
      }
      else
      {
        v10 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL);
        v11 = 4;
        v34 = 4;
        while ( v10 > *(_DWORD *)(a3 + 4808) )
        {
          v34 = --v11;
          v10 >>= 1;
        }
      }
    }
    else
    {
      v10 = 0;
      v34 = 0;
    }
    if ( v10
      && (*(_DWORD *)(a2 + 184) & 8) == 0
      && (v12 = *(unsigned int *)(a3 + 472),
          v13 = *(_DWORD *)(a3 + 480),
          v14 = ((unsigned int)v12 + v10) >> v13,
          v15 = (v12 + *(_QWORD *)(a2 + 24)) >> v13,
          Src[12] = (void *)v15,
          ((unsigned int)v15 & (v14 - 1)) != 0) )
    {
      NtfsAddAllocation(a1, *(_FILE_OBJECT **)(a2 + 264), a2, v15, v14 - ((unsigned int)v15 & (v14 - 1)), 0, 0LL);
      if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 144LL) = *(_QWORD *)(a2 + 456);
        *(_DWORD *)(*(_QWORD *)(a2 + 168) + 168LL) |= 0x40000000u;
      }
      v16 = 1;
      NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
    }
    else
    {
      v16 = 1;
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
          211770,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4A00033B3ALL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211770LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 211770LL);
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211775, v17, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033B3FLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211775LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 211775LL);
    }
    v18 = *(_QWORD *)(a2 + 168);
    if ( Src[6] )
      v19 = *((unsigned int *)Src[4] + 4);
    else
      v19 = *(unsigned int *)(v18 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v18 + 88) + 48LL),
      (LARGE_INTEGER)(v19 << *(_BYTE *)(*(_QWORD *)(v18 + 88) + 484LL)),
      *(_DWORD *)(*(_QWORD *)(v18 + 88) + 352LL),
      &Src[2]);
    v21 = (__int64 *)Src[0];
    Src[13] = Src[0];
    if ( *((_BYTE *)Src[0] + 8) )
    {
      v22 = *((unsigned __int16 *)Src[0] + 16);
      v23 = *((_WORD *)Src[0] + 5);
      if ( v23 )
        v22 = v23;
      if ( v22 > 0x48 )
      {
        v30 = (__int64)(v9 + 2);
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 211819, v20, v30, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4B00033B6BLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 211819LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v30, 0, 211819LL);
      }
      memmove(&v38, Src[0], v22);
      v40 = v34;
    }
    else
    {
      v22 = 24;
      v38 = *(_OWORD *)Src[0];
      v39 = *((_QWORD *)Src[0] + 2);
    }
    WORD6(v38) = a5;
    if ( Src[6] )
    {
      v25 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v26 = *((unsigned int *)Src[4] + 4);
    }
    else
    {
      v24 = *(_QWORD *)(a2 + 168);
      v25 = *(_BYTE *)(*(_QWORD *)(v24 + 88) + 484LL);
      v26 = *(unsigned int *)(v24 + 8);
    }
    NtfsWriteLog(
      a1,
      *(_QWORD *)(a3 + 48),
      Src[2],
      7,
      (__int64 *)&v38,
      v22,
      7,
      v21,
      v22,
      v26 << v25,
      (_WORD)v21 - LOWORD(Src[1]),
      0,
      *(_DWORD *)(a3 + 352));
    memmove((char *)Src[1] + (unsigned int)((_DWORD)v21 - LODWORD(Src[1])), &v38, v22);
    if ( a4 && (*(_DWORD *)(a4 + 4) & 2) == 0 )
    {
      v28 = a5;
    }
    else
    {
      v28 = a5;
      if ( (_BYTE)a5 )
        v9[40] |= 0x800u;
      else
        v9[40] &= ~0x800u;
    }
    if ( v28 >= 0 )
    {
      if ( (v9[40] & 0x200) != 0 )
      {
        NtfsCleanupAttributeContext(v27, Src);
        if ( !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, (int)v9) )
          v9[40] &= ~0x200u;
      }
    }
    else
    {
      v9[40] |= 0x200u;
    }
    v9[42] |= 4u;
    NtfsSetTotalAllocatedField(a1, a2, (unsigned __int16)v28);
    NtfsUpdateStandardInformation(a1, (__int64)v9);
    v9[1] &= ~0x10u;
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v31, Src);
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
    *(_DWORD *)(a2 + 436) = v10;
    *(_BYTE *)(a2 + 446) = v34;
    *(_WORD *)(a2 + 444) = v28;
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)a2 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
    {
      if ( *(_DWORD *)(a2 + 436)
        || (v32 = *(_QWORD *)(a2 + 552)) != 0 && *(_BYTE *)(v32 + 16)
        || (v33 = *(_QWORD *)(a2 + 176),
            (*(_DWORD *)(v33 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(a2 + 512)
        || *(_QWORD *)(v33 + 40) )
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
    if ( v28 < 0 )
      *(_BYTE *)(a2 + 6) |= 4u;
    FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  }
}
