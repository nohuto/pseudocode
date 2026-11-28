/*
 * XREFs of NtfsChangeAttributeCompression @ 0x1C01178F8
 * Callers:
 *     NtfsSetCompression @ 0x1C00ADC90 (NtfsSetCompression.c)
 *     NtfsSetSparse @ 0x1C01176F4 (NtfsSetSparse.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     NtfsWriteRawEncrypted @ 0x1C01C3724 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsRestartChangeValue @ 0x1C00DF610 (NtfsRestartChangeValue.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0118188 (NtfsSetTotalAllocatedField.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0195F14 (NtfsIsSparseStreamRemaining.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A2640 (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall NtfsChangeAttributeCompression(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  _DWORD *v9; // rsi
  __int64 v10; // r8
  unsigned int v11; // r14d
  char v12; // al
  __int64 v13; // rax
  int v14; // ecx
  int v15; // edx
  LONGLONG v16; // r9
  char v17; // r15
  int v18; // r9d
  __int64 v19; // rax
  __int64 v20; // r8
  int v21; // r9d
  __int64 *v22; // r13
  unsigned int v23; // eax
  unsigned __int16 v24; // cx
  int v25; // r8d
  __int64 v26; // rdx
  char v27; // cl
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // rsi
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rdx
  void *v36; // [rsp+40h] [rbp-178h]
  char v37; // [rsp+70h] [rbp-148h]
  unsigned int v38; // [rsp+78h] [rbp-140h]
  void *Src[14]; // [rsp+B0h] [rbp-108h] BYREF
  __int128 v42; // [rsp+120h] [rbp-98h] BYREF
  __int64 v43; // [rsp+130h] [rbp-88h]
  char v44; // [rsp+142h] [rbp-76h]

  v9 = *(_DWORD **)(a2 + 168);
  memset(Src, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  if ( a5 == *(_WORD *)(a2 + 444) )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168), v10);
  }
  else
  {
    if ( a4 )
      *(_DWORD *)(a1 + 232) = *(_DWORD *)(a4 + 100);
    if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 211568LL);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 211568LL);
    }
    if ( (unsigned __int8)a5 != *(_BYTE *)(a2 + 444) )
      NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x20000u, 0, 0LL, 0LL, 0LL);
    if ( ((a5 ^ *(_WORD *)(a2 + 444)) & 0x8000u) != 0 )
      NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x8000u, 0, 0LL, 0LL, 0LL);
    if ( *(_DWORD *)(a2 + 240) == 128 && (a5 & 0x80FF) != 0 )
    {
      v11 = *(_DWORD *)(a2 + 436);
      if ( v11 )
      {
        v37 = *(_BYTE *)(a2 + 446);
      }
      else
      {
        v11 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL);
        v12 = 4;
        v37 = 4;
        while ( v11 > *(_DWORD *)(a3 + 4808) )
        {
          v37 = --v12;
          v11 >>= 1;
        }
      }
    }
    else
    {
      v11 = 0;
      v37 = 0;
    }
    if ( v11
      && (*(_DWORD *)(a2 + 184) & 8) == 0
      && (v13 = *(unsigned int *)(a3 + 472),
          v14 = *(_DWORD *)(a3 + 480),
          v15 = ((unsigned int)v13 + v11) >> v14,
          v16 = (v13 + *(_QWORD *)(a2 + 24)) >> v14,
          ((unsigned int)v16 & (v15 - 1)) != 0) )
    {
      NtfsAddAllocation(a1, *(_FILE_OBJECT **)(a2 + 264), a2, v16, v15 - ((unsigned int)v16 & (v15 - 1)), 0, 0LL);
      if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 144LL) = *(_QWORD *)(a2 + 456);
        *(_DWORD *)(*(_QWORD *)(a2 + 168) + 168LL) |= 0x40000000u;
      }
      v17 = 1;
      NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
    }
    else
    {
      v17 = 1;
    }
    if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u )
    {
      LODWORD(v36) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              (__int64)v9,
              v9 + 2,
              144,
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              (size_t)v36,
              (__int64)Src) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          211701,
          0,
          *(_QWORD *)(a2 + 168) + 8LL,
          *(_QWORD *)(a2 + 168),
          *(_DWORD *)(a2 + 240),
          *(_WORD *)(a2 + 248) >> 1,
          *(void **)(a2 + 256));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4A00033AF5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 211701LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 211701LL);
      }
    }
    else
    {
      LODWORD(v36) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              (size_t)v36,
              (__int64)Src)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 211706, v18, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033AFALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 211706LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 211706LL);
      }
    }
    v19 = *(_QWORD *)(a2 + 168);
    if ( Src[6] )
      v20 = *((unsigned int *)Src[4] + 4);
    else
      v20 = *(unsigned int *)(v19 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v19 + 88) + 48LL),
      (LARGE_INTEGER)(v20 << *(_BYTE *)(*(_QWORD *)(v19 + 88) + 484LL)),
      *(_DWORD *)(*(_QWORD *)(v19 + 88) + 352LL),
      &Src[2]);
    v22 = (__int64 *)Src[0];
    Src[12] = Src[0];
    if ( *((_BYTE *)Src[0] + 8) )
    {
      v23 = *((unsigned __int16 *)Src[0] + 16);
      v38 = v23;
      v24 = *((_WORD *)Src[0] + 5);
      if ( v24 )
      {
        v23 = v24;
        v38 = v24;
      }
      if ( v23 > 0x48 )
      {
        v30 = (__int64)(v9 + 2);
        NtfsAttachCorruption_BadFRS(a1, 2, 211750, v21, v30, 0LL);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4B00033B26LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 211750LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v30, 0, 211750LL);
      }
      memmove(&v42, Src[0], v23);
      v44 = v37;
      v25 = v38;
    }
    else
    {
      v25 = 24;
      v38 = 24;
      v42 = *(_OWORD *)Src[0];
      v43 = *((_QWORD *)Src[0] + 2);
    }
    WORD6(v42) = a5;
    if ( Src[6] )
    {
      v27 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v28 = *((unsigned int *)Src[4] + 4);
    }
    else
    {
      v26 = *(_QWORD *)(a2 + 168);
      v27 = *(_BYTE *)(*(_QWORD *)(v26 + 88) + 484LL);
      v28 = *(unsigned int *)(v26 + 8);
    }
    NtfsWriteLog(
      a1,
      *(_QWORD *)(a3 + 48),
      Src[2],
      7,
      (__int64 *)&v42,
      v25,
      7,
      v22,
      v25,
      v28 << v27,
      (_WORD)v22 - LOWORD(Src[1]),
      0,
      *(_DWORD *)(a3 + 352));
    NtfsRestartChangeValue((__int64)Src[1], (_DWORD)v22 - LODWORD(Src[1]), 0, &v42, v38, 0);
    if ( !a4 || (*(_DWORD *)(a4 + 4) & 2) != 0 )
    {
      if ( (_BYTE)a5 )
        v9[40] |= 0x800u;
      else
        v9[40] &= ~0x800u;
    }
    if ( (a5 & 0x8000u) != 0 )
    {
      v9[40] |= 0x200u;
    }
    else if ( (v9[40] & 0x200) != 0 )
    {
      NtfsCleanupAttributeContext(v29, Src);
      if ( !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, (int)v9) )
        v9[40] &= ~0x200u;
    }
    v9[42] |= 4u;
    NtfsSetTotalAllocatedField(a1, a2, a5);
    NtfsUpdateStandardInformation(a1, (__int64)v9);
    v9[1] &= ~0x10u;
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v31, Src);
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168), v32);
    *(_DWORD *)(a2 + 436) = v11;
    *(_BYTE *)(a2 + 446) = v37;
    *(_WORD *)(a2 + 444) = a5;
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)a2 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
    {
      if ( *(_DWORD *)(a2 + 436)
        || (v34 = *(_QWORD *)(a2 + 544)) != 0 && *(_BYTE *)(v34 + 16)
        || (v35 = *(_QWORD *)(a2 + 176),
            (*(_DWORD *)(v35 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(a2 + 512)
        || *(_QWORD *)(v35 + 40) )
      {
        v17 = 2;
      }
    }
    else
    {
      v17 = 0;
    }
    *(_BYTE *)(a2 + 5) = v17;
    FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144, v33);
    if ( (a5 & 0x8000u) != 0 )
      *(_BYTE *)(a2 + 6) |= 4u;
    FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
  }
}
