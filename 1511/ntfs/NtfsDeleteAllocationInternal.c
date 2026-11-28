/*
 * XREFs of NtfsDeleteAllocationInternal @ 0x1C009CDC0
 * Callers:
 *     NtfsDeleteAllocationForward @ 0x1C00919D0 (NtfsDeleteAllocationForward.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 * Callees:
 *     NtfsFreeReservedClusters @ 0x1C0001AB0 (NtfsFreeReservedClusters.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C000AB8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C009E50C (NtfsDeleteAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeallocateClusters @ 0x1C00AE6AC (NtfsDeallocateClusters.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsDeleteAllocationInternal(__int64 a1, __int64 a2, LONGLONG a3, __int64 a4, char a5)
{
  __int64 v5; // r14
  __int64 v8; // r13
  LONGLONG v9; // rsi
  __int64 result; // rax
  LONGLONG v11; // rcx
  int v12; // r9d
  __int64 v13; // r13
  LONGLONG v14; // rdx
  __int64 v15; // rdx
  char v16; // al
  LONGLONG v17; // rax
  int v18; // r9d
  int v19; // r9d
  int v20; // r9d
  __int64 v21; // rcx
  int v22; // [rsp+70h] [rbp-150h]
  size_t Size; // [rsp+80h] [rbp-140h]
  LONGLONG v24; // [rsp+A0h] [rbp-120h] BYREF
  char v25; // [rsp+A8h] [rbp-118h]
  __int64 v26; // [rsp+B0h] [rbp-110h]
  __int64 v27; // [rsp+B8h] [rbp-108h] BYREF
  BOOL v28; // [rsp+C0h] [rbp-100h]
  __int64 v29[12]; // [rsp+C8h] [rbp-F8h] BYREF
  _BYTE v30[152]; // [rsp+128h] [rbp-98h] BYREF
  LONGLONG v31; // [rsp+1D8h] [rbp+18h] BYREF
  char v32; // [rsp+1E0h] [rbp+20h]

  v31 = a3;
  v5 = a4;
  v26 = *(_QWORD *)(a2 + 176);
  v8 = v26;
  v32 = 0;
  v9 = a3 << *(_BYTE *)(v26 + 472);
  result = a4 != 0x7FFFFFFFFFFFFFFFLL;
  v28 = a4 != 0x7FFFFFFFFFFFFFFFLL;
  if ( (a5 & 2) != 0 || (result = NtfsDeallocateClusters(a1, v26, a2, a3, a4, a2 + 456), !(_BYTE)result) )
  {
    if ( v5 != 0x7FFFFFFFFFFFFFFFLL )
      return result;
  }
  if ( v5 == 0x7FFFFFFFFFFFFFFFLL )
  {
    LOBYTE(a4) = 1;
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v31, 0x7FFFFFFFFFFFFFFFLL, a4, 0);
  }
  memset(v29, 0, 0x58uLL);
  memset(v30, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           (__int64)&v31,
                           0,
                           0LL,
                           0,
                           (__int64)v29)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 69684, v12, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900011034LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 69684);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69684LL);
  }
  if ( (a5 & 1) == 0 )
  {
LABEL_21:
    if ( v5 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( (a5 & 1) != 0 )
        NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
      if ( *(_DWORD *)(a2 + 436) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 1) == 0 )
          NtfsFreeReservedClusters(a1, a2, v31 << *(_BYTE *)(v8 + 472), 0, 1);
      }
    }
    goto LABEL_63;
  }
  while ( 1 )
  {
    v13 = v29[0];
    v14 = *(_QWORD *)(v29[0] + 24);
    if ( v14 >= v31 )
    {
      v11 = *(_QWORD *)(v29[0] + 16);
      if ( v11 <= v5 )
        break;
    }
LABEL_15:
    v15 = *(_QWORD *)(a2 + 168);
    if ( v29[5] )
    {
      LODWORD(Size) = 0;
      v16 = NtfsLookupExternalAttribute(a1, v15, *(_DWORD *)(a2 + 240), 0LL, 0, 0LL, Size, (__int64)v29);
    }
    else
    {
      v16 = NtfsLookupInFileRecord(a1, v15, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)v29);
    }
    if ( !v16 )
      goto LABEL_18;
  }
  if ( v11 >= v31 && v5 == 0x7FFFFFFFFFFFFFFFLL && v11 )
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168));
    goto LABEL_15;
  }
  if ( v5 <= v14 )
    goto LABEL_18;
  if ( v5 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v24 = v31 - 1;
    LOBYTE(v22) = 1;
    NtfsDeleteAttributeAllocation(a1, a2, 0LL, &v24, v29, v22);
    v32 = 1;
    v25 = 1;
    goto LABEL_15;
  }
  v27 = v14 - v11 + 1;
  v24 = v11;
  NtfsCleanupAttributeContext(v11, v30);
  memset(v30, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v30)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 69769, v19, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900011089LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 69769);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69769LL);
  }
  NtfsAddAttributeAllocation(a1, a2, v30, (__int64)&v27, 0);
  v31 = v27 + v24;
  if ( v27 + v24 <= v5 )
  {
    NtfsCleanupAttributeContext(v11, v29);
    memset(v29, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
                             (PCUNICODE_STRING)(a2 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v29)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 69796, v20, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110A4LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 69796);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69796LL);
    }
    goto LABEL_15;
  }
LABEL_18:
  if ( !v28 )
  {
    if ( !v32 )
    {
      *(_QWORD *)(a2 + 24) = v9;
      if ( *(_QWORD *)(a2 + 40) > v9 )
      {
        if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 69899);
        *(_QWORD *)(a2 + 40) = v9;
      }
      if ( *(_QWORD *)(a2 + 32) > v9 )
        *(_QWORD *)(a2 + 32) = v9;
      if ( *(_BYTE *)(a2 + 444) )
      {
        v8 = v26;
        if ( v9 < *(_QWORD *)(a2 + 448) )
          *(_QWORD *)(a2 + 448) = v9;
        goto LABEL_21;
      }
    }
LABEL_20:
    v8 = v26;
    goto LABEL_21;
  }
  v11 = *(_QWORD *)(v13 + 24);
  v24 = v11;
  if ( v11 >= v31 )
  {
    v17 = *(_QWORD *)(v13 + 16);
    v27 = v11 - v17 + 1;
    v24 = v17;
    NtfsCleanupAttributeContext(v27, v29);
    memset(v29, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
                             (PCUNICODE_STRING)(a2 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v29)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 69863, v18, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110E7LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 69863);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69863LL);
    }
    NtfsAddAttributeAllocation(a1, a2, v29, (__int64)&v27, 0);
    goto LABEL_20;
  }
LABEL_63:
  NtfsCleanupAttributeContext(v11, v29);
  return NtfsCleanupAttributeContext(v21, v30);
}
