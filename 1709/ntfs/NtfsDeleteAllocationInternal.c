/*
 * XREFs of NtfsDeleteAllocationInternal @ 0x1C0110F88
 * Callers:
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C01559DC (NtfsDeleteAllocationForward.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0016A74 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsFreeReservedClusters @ 0x1C001DB00 (NtfsFreeReservedClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C010EE4C (NtfsDeallocateClusters.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0141308 (NtfsDeleteAttributeAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteAllocationInternal(_QWORD *a1, __int64 a2, __int64 a3, LONGLONG a4, int a5)
{
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  char v15; // al
  __int64 v16; // rax
  int v17; // r9d
  int v18; // edx
  int v19; // r9d
  bool v20; // zf
  signed __int64 v21; // r15
  __int64 v22; // rcx
  int IgnoreCase; // [rsp+70h] [rbp-150h]
  size_t Size; // [rsp+80h] [rbp-140h]
  __int64 v25; // [rsp+A0h] [rbp-120h] BYREF
  char v26; // [rsp+A8h] [rbp-118h]
  __int64 v27; // [rsp+B0h] [rbp-110h] BYREF
  __int64 v28; // [rsp+B8h] [rbp-108h]
  __int64 v29; // [rsp+C0h] [rbp-100h]
  __int64 v30[12]; // [rsp+C8h] [rbp-F8h] BYREF
  _QWORD v31[19]; // [rsp+128h] [rbp-98h] BYREF
  __int64 v32; // [rsp+1D8h] [rbp+18h] BYREF
  char v33; // [rsp+1E0h] [rbp+20h]

  v32 = a3;
  v8 = *(_QWORD *)(a2 + 176);
  v29 = v8;
  v33 = 0;
  v9 = a3 << *(_BYTE *)(v8 + 480);
  if ( ((a5 & 2) != 0 || !NtfsDeallocateClusters((__int64)a1, v8, a2, (void *)a3, a4, (_QWORD *)(a2 + 456)))
    && a4 != 0x7FFFFFFFFFFFFFFFLL )
  {
    return;
  }
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v32, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  memset(v30, 0, 0x58uLL);
  memset(v31, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          (__int64)&v32,
          0,
          0LL,
          0,
          (__int64)v30)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 69828, 0, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110C4LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 69828LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69828LL);
  }
  v20 = (a5 & 1) == 0;
  v11 = a5 & 1;
  a5 = v11;
  if ( v20 )
  {
LABEL_22:
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v11 )
        NtfsWriteFileSizes((__int64)a1, a2, 0LL, 0, 1, 1);
      if ( *(_DWORD *)(a2 + 436) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 1) == 0 )
          NtfsFreeReservedClusters((__int64)a1, a2, v32 << *(_BYTE *)(v29 + 480), 0, 1);
      }
    }
    goto LABEL_81;
  }
  while ( 1 )
  {
    v12 = v30[0];
    v28 = v30[0];
    v13 = *(_QWORD *)(v30[0] + 24);
    if ( v13 >= v32 )
    {
      v10 = *(_QWORD *)(v30[0] + 16);
      if ( v10 <= a4 )
        break;
    }
LABEL_15:
    v14 = *(_QWORD *)(a2 + 168);
    if ( v30[5] )
    {
      LODWORD(Size) = 0;
      v15 = NtfsLookupExternalAttribute((int)a1, v14, 0LL, 0, 0LL, Size, (__int64)v30);
    }
    else
    {
      v15 = NtfsLookupInFileRecord(
              (__int64)a1,
              v14,
              0LL,
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v30);
    }
    if ( !v15 )
      goto LABEL_18;
  }
  if ( v10 >= v32 && a4 == 0x7FFFFFFFFFFFFFFFLL && v10 )
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (int **)v30);
    goto LABEL_15;
  }
  if ( a4 <= v13 )
    goto LABEL_19;
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v25 = v32 - 1;
    LOBYTE(IgnoreCase) = 1;
    NtfsDeleteAttributeAllocation(a1, a2, v30[0], &v25, v30, IgnoreCase);
    v33 = 1;
    v26 = 1;
    goto LABEL_15;
  }
  v27 = v13 - v10 + 1;
  v25 = v10;
  NtfsCleanupAttributeContext(v10, v31);
  memset(v31, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v31)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (_DWORD)a1,
      2,
      69943,
      v19,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900011137LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 69943LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69943LL);
  }
  NtfsAddAttributeAllocation((__int64)a1, a2, (__int64)v31, &v25, &v27, 0);
  v32 = v27 + v25;
  if ( v27 + v25 <= a4 )
  {
    NtfsCleanupAttributeContext(v10, v30);
    memset(v30, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v30)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        69970,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900011152LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 69970LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69970LL);
    }
    goto LABEL_15;
  }
LABEL_18:
  v12 = v28;
LABEL_19:
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( v33 )
      goto LABEL_21;
    *(_QWORD *)(a2 + 24) = v9;
    if ( *(_QWORD *)(a2 + 40) > v9 )
    {
      if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 70104LL);
      v18 = *(_DWORD *)(a2 + 184);
      if ( (v18 & 0x20000) == 0 )
      {
LABEL_38:
        *(_QWORD *)(a2 + 40) = v9;
        goto LABEL_39;
      }
      v10 = *(_QWORD *)(a2 + 448);
      if ( v10 < v9 )
      {
        v20 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_77;
      }
      if ( *(_QWORD *)(a2 + 40) <= v9 )
        goto LABEL_38;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v9 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v21 = (v9 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v21 < v10 )
        {
          if ( (v18 & 0x200) != 0 && v10 != v21 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 70104LL);
          *(_QWORD *)(a2 + 448) = v21;
        }
        goto LABEL_38;
      }
      if ( (v18 & 0x200) != 0 )
      {
        v20 = v10 == v9;
LABEL_77:
        if ( !v20 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 70104LL);
      }
      *(_QWORD *)(a2 + 448) = v9;
      goto LABEL_38;
    }
LABEL_39:
    if ( *(_QWORD *)(a2 + 32) > v9 )
      *(_QWORD *)(a2 + 32) = v9;
    if ( *(_BYTE *)(a2 + 444) )
    {
      v11 = a5;
      if ( v9 < *(_QWORD *)(a2 + 448) )
        *(_QWORD *)(a2 + 448) = v9;
      goto LABEL_22;
    }
LABEL_21:
    v11 = a5;
    goto LABEL_22;
  }
  v10 = *(_QWORD *)(v12 + 24);
  v25 = v10;
  if ( v10 >= v32 )
  {
    v16 = *(_QWORD *)(v12 + 16);
    v27 = v10 - v16 + 1;
    v25 = v16;
    NtfsCleanupAttributeContext(v27, v30);
    memset(v30, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v30)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        70053,
        v17,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000111A5LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 70053LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 70053LL);
    }
    NtfsAddAttributeAllocation((__int64)a1, a2, (__int64)v30, &v25, &v27, 0);
    goto LABEL_21;
  }
LABEL_81:
  NtfsCleanupAttributeContext(v10, v30);
  NtfsCleanupAttributeContext(v22, v31);
}
