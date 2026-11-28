/*
 * XREFs of NtfsDeleteAllocationInternal @ 0x1C00E20A8
 * Callers:
 *     NtfsDeleteAllocationForward @ 0x1C00A003C (NtfsDeleteAllocationForward.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C00131CC (NtfsUnloadNtfsMcbRange.c)
 *     NtfsFreeReservedClusters @ 0x1C001909C (NtfsFreeReservedClusters.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeallocateClusters @ 0x1C00D55E0 (NtfsDeallocateClusters.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C01130D4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsDeleteAllocationInternal(__int64 a1, __int64 a2, __int64 a3, LONGLONG a4, char a5)
{
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdx
  char v14; // al
  __int64 v15; // rax
  int v16; // r9d
  int v17; // edx
  int v18; // r9d
  bool v19; // zf
  signed __int64 v20; // r15
  __int64 v21; // rcx
  int IgnoreCase; // [rsp+70h] [rbp-150h]
  size_t Size; // [rsp+80h] [rbp-140h]
  size_t v24; // [rsp+88h] [rbp-138h]
  size_t v25; // [rsp+88h] [rbp-138h]
  __int64 v26; // [rsp+A0h] [rbp-120h] BYREF
  char v27; // [rsp+A8h] [rbp-118h]
  __int64 v28; // [rsp+B0h] [rbp-110h] BYREF
  __int64 v29; // [rsp+B8h] [rbp-108h]
  __int64 v30; // [rsp+C0h] [rbp-100h]
  __int64 v31[12]; // [rsp+C8h] [rbp-F8h] BYREF
  PVOID v32[19]; // [rsp+128h] [rbp-98h] BYREF
  __int64 v33; // [rsp+1D8h] [rbp+18h] BYREF
  char v34; // [rsp+1E0h] [rbp+20h]

  v33 = a3;
  v8 = *(_QWORD *)(a2 + 176);
  v30 = v8;
  v34 = 0;
  v9 = a3 << *(_BYTE *)(v8 + 480);
  if ( ((a5 & 2) != 0 || !NtfsDeallocateClusters(a1, v8, a2, (void *)a3, a4, (_QWORD *)(a2 + 456)))
    && a4 != 0x7FFFFFFFFFFFFFFFLL )
  {
    return;
  }
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v33, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  memset(v31, 0, 0x58uLL);
  memset(v32, 0, 0x58uLL);
  LODWORD(v24) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          (__int64)&v33,
          0,
          0LL,
          v24,
          (__int64)v31)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 69684, 0, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900011034LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 69684LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69684LL);
  }
  if ( (a5 & 1) == 0 )
    goto LABEL_21;
  while ( 1 )
  {
    v11 = v31[0];
    v29 = v31[0];
    v12 = *(_QWORD *)(v31[0] + 24);
    if ( v12 >= v33 )
    {
      v10 = *(_QWORD *)(v31[0] + 16);
      if ( v10 <= a4 )
        break;
    }
LABEL_15:
    v13 = *(_QWORD *)(a2 + 168);
    if ( v31[5] )
    {
      LODWORD(Size) = 0;
      v14 = NtfsLookupExternalAttribute(
              a1,
              v13,
              *(_DWORD *)(a2 + 240),
              (const UNICODE_STRING *)(a2 + 248),
              0LL,
              0,
              0LL,
              Size,
              (__int64)v31);
    }
    else
    {
      LODWORD(v25) = 0;
      v14 = NtfsLookupInFileRecord(
              a1,
              v13,
              0LL,
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              v25,
              (__int64)v31);
    }
    if ( !v14 )
      goto LABEL_18;
  }
  if ( v10 >= v33 && a4 == 0x7FFFFFFFFFFFFFFFLL && v10 )
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (PVOID *)v31);
    goto LABEL_15;
  }
  if ( a4 <= v12 )
    goto LABEL_19;
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v26 = v33 - 1;
    LOBYTE(IgnoreCase) = 1;
    NtfsDeleteAttributeAllocation(a1, a2, v31[0], &v26, v31, IgnoreCase);
    v34 = 1;
    v27 = 1;
    goto LABEL_15;
  }
  v28 = v12 - v10 + 1;
  v26 = v10;
  NtfsCleanupAttributeContext(v10, v32);
  memset(v32, 0, 0x58uLL);
  LODWORD(v25) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          v25,
          (__int64)v32)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 69769, v18, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900011089LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 69769LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69769LL);
  }
  NtfsAddAttributeAllocation(a1, a2, v32, &v26, &v28, 0);
  v33 = v28 + v26;
  if ( v28 + v26 <= a4 )
  {
    NtfsCleanupAttributeContext(v10, v31);
    memset(v31, 0, 0x58uLL);
    LODWORD(v25) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            v25,
            (__int64)v31)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 69796, 0, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110A4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 69796LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69796LL);
    }
    goto LABEL_15;
  }
LABEL_18:
  v11 = v29;
LABEL_19:
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( v34 )
      goto LABEL_21;
    *(_QWORD *)(a2 + 24) = v9;
    if ( *(_QWORD *)(a2 + 40) > v9 )
    {
      if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 69899LL);
      v17 = *(_DWORD *)(a2 + 184);
      if ( (v17 & 0x20000) == 0 )
      {
LABEL_37:
        *(_QWORD *)(a2 + 40) = v9;
        goto LABEL_38;
      }
      v10 = *(_QWORD *)(a2 + 448);
      if ( v10 < v9 )
      {
        v19 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_76;
      }
      if ( *(_QWORD *)(a2 + 40) <= v9 )
        goto LABEL_37;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v9 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v20 = (v9 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v20 < v10 )
        {
          if ( (v17 & 0x200) != 0 && v10 != v20 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 69899LL);
          *(_QWORD *)(a2 + 448) = v20;
        }
        goto LABEL_37;
      }
      if ( (v17 & 0x200) != 0 )
      {
        v19 = v10 == v9;
LABEL_76:
        if ( !v19 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 69899LL);
      }
      *(_QWORD *)(a2 + 448) = v9;
      goto LABEL_37;
    }
LABEL_38:
    if ( *(_QWORD *)(a2 + 32) > v9 )
      *(_QWORD *)(a2 + 32) = v9;
    if ( *(_BYTE *)(a2 + 444) && v9 < *(_QWORD *)(a2 + 448) )
      *(_QWORD *)(a2 + 448) = v9;
LABEL_21:
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( (a5 & 1) != 0 )
        NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
      if ( *(_DWORD *)(a2 + 436) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 1) == 0 )
          NtfsFreeReservedClusters(a1, a2, v33 << *(_BYTE *)(v30 + 480), 0, 1);
      }
    }
  }
  else
  {
    v10 = *(_QWORD *)(v11 + 24);
    v26 = v10;
    if ( v10 >= v33 )
    {
      v15 = *(_QWORD *)(v11 + 16);
      v28 = v10 - v15 + 1;
      v26 = v15;
      NtfsCleanupAttributeContext(v28, v31);
      memset(v31, 0, 0x58uLL);
      LODWORD(v25) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              v25,
              (__int64)v31)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 69863, v16, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110E7LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 69863LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69863LL);
      }
      NtfsAddAttributeAllocation(a1, a2, (PVOID *)v31, &v26, &v28, 0);
      goto LABEL_21;
    }
  }
  NtfsCleanupAttributeContext(v10, v31);
  NtfsCleanupAttributeContext(v21, v32);
}
