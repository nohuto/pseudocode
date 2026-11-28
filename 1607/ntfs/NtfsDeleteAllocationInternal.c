/*
 * XREFs of NtfsDeleteAllocationInternal @ 0x1C00A7040
 * Callers:
 *     NtfsDeleteAllocationForward @ 0x1C009C644 (NtfsDeleteAllocationForward.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005398 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsFreeReservedClusters @ 0x1C001B430 (NtfsFreeReservedClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsDeallocateClusters @ 0x1C00A78F0 (NtfsDeallocateClusters.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C010D9C4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsDeleteAllocationInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v8; // r13
  __int64 v9; // r14
  __int64 result; // rax
  __int64 v11; // rcx
  int v12; // r9d
  __int64 v13; // r13
  __int64 v14; // rdx
  int v15; // r9d
  int v16; // r9d
  __int64 v17; // rdx
  char v18; // al
  __int64 v19; // rax
  int v20; // r9d
  int v21; // edx
  bool v22; // zf
  signed __int64 v23; // r15
  __int64 v24; // rcx
  int v25; // [rsp+28h] [rbp-150h]
  size_t Size; // [rsp+38h] [rbp-140h]
  size_t v27; // [rsp+40h] [rbp-138h]
  size_t v28; // [rsp+40h] [rbp-138h]
  __int64 v29; // [rsp+58h] [rbp-120h] BYREF
  char v30; // [rsp+60h] [rbp-118h]
  __int64 v31; // [rsp+68h] [rbp-110h]
  __int64 v32; // [rsp+70h] [rbp-108h] BYREF
  BOOL v33; // [rsp+78h] [rbp-100h]
  __int64 v34[12]; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v35[19]; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v36; // [rsp+190h] [rbp+18h] BYREF
  char v37; // [rsp+198h] [rbp+20h]

  v36 = a3;
  v31 = *(_QWORD *)(a2 + 176);
  v8 = v31;
  v37 = 0;
  v9 = a3 << *(_BYTE *)(v31 + 480);
  result = a4 != 0x7FFFFFFFFFFFFFFFLL;
  v33 = a4 != 0x7FFFFFFFFFFFFFFFLL;
  if ( (a5 & 2) != 0 || (result = NtfsDeallocateClusters(a1, v31, a2, a3, a4, a2 + 456), !(_BYTE)result) )
  {
    if ( a4 != 0x7FFFFFFFFFFFFFFFLL )
      return result;
  }
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v36, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  memset(v34, 0, 0x58uLL);
  memset(v35, 0, 0x58uLL);
  LODWORD(v27) = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (int)a2 + 248,
                           (__int64)&v36,
                           0,
                           0LL,
                           v27,
                           (__int64)v34)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 69741, v12, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001106DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 69741LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69741LL);
  }
  if ( (a5 & 1) == 0 )
  {
LABEL_74:
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( (a5 & 1) != 0 )
        NtfsWriteFileSizes(a1, 1, 1);
      if ( *(_DWORD *)(a2 + 436) && (*(_DWORD *)(a2 + 496) & 1) == 0 )
        NtfsFreeReservedClusters(a1, a2, v36 << *(_BYTE *)(v8 + 480), 0, 1);
    }
    goto LABEL_80;
  }
  while ( 1 )
  {
    v13 = v34[0];
    v14 = *(_QWORD *)(v34[0] + 24);
    if ( v14 >= v36 )
    {
      v11 = *(_QWORD *)(v34[0] + 16);
      if ( v11 <= a4 )
        break;
    }
LABEL_32:
    v17 = *(_QWORD *)(a2 + 168);
    if ( v34[5] )
    {
      LODWORD(Size) = 0;
      v18 = NtfsLookupExternalAttribute(
              a1,
              v17,
              *(_DWORD *)(a2 + 240),
              (const UNICODE_STRING *)(a2 + 248),
              0LL,
              0,
              0LL,
              Size,
              (__int64)v34);
    }
    else
    {
      LODWORD(v28) = 0;
      v18 = NtfsLookupInFileRecord(a1, v17, (int)a2 + 248, 0LL, 0, 0LL, v28, (__int64)v34);
    }
    if ( !v18 )
      goto LABEL_36;
  }
  if ( v11 >= v36 && a4 == 0x7FFFFFFFFFFFFFFFLL && v11 )
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (int **)v34);
    goto LABEL_32;
  }
  if ( a4 <= v14 )
    goto LABEL_36;
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v29 = v36 - 1;
    LOBYTE(v25) = 1;
    NtfsDeleteAttributeAllocation(a1, a2, 0LL, &v29, v34, v25);
    v37 = 1;
    v30 = 1;
    goto LABEL_32;
  }
  v32 = v14 - v11 + 1;
  v29 = v11;
  NtfsCleanupAttributeContext(v11, v35);
  memset(v35, 0, 0x58uLL);
  LODWORD(v28) = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (int)a2 + 248,
                           0LL,
                           0,
                           0LL,
                           v28,
                           (__int64)v35)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 69826, v15, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110C2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 69826LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69826LL);
  }
  NtfsAddAttributeAllocation(a1, (__int64)&v32, 0);
  v36 = v32 + v29;
  if ( v32 + v29 <= a4 )
  {
    NtfsCleanupAttributeContext(v11, v34);
    memset(v34, 0, 0x58uLL);
    LODWORD(v28) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
                             (int)a2 + 248,
                             0LL,
                             0,
                             0LL,
                             v28,
                             (__int64)v34)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 69853, v16, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110DDLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 69853LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69853LL);
    }
    goto LABEL_32;
  }
LABEL_36:
  if ( !v33 )
  {
    if ( v37 )
      goto LABEL_73;
    *(_QWORD *)(a2 + 24) = v9;
    if ( *(_QWORD *)(a2 + 40) <= v9 )
    {
LABEL_68:
      if ( *(_QWORD *)(a2 + 32) > v9 )
        *(_QWORD *)(a2 + 32) = v9;
      if ( *(_BYTE *)(a2 + 444) )
      {
        v8 = v31;
        if ( v9 < *(_QWORD *)(a2 + 448) )
          *(_QWORD *)(a2 + 448) = v9;
      }
      else
      {
LABEL_73:
        v8 = v31;
      }
      goto LABEL_74;
    }
    if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 69956LL);
    v21 = *(_DWORD *)(a2 + 184);
    if ( (v21 & 0x20000) != 0 )
    {
      v11 = *(_QWORD *)(a2 + 448);
      if ( v11 < v9 )
      {
        v22 = (*(_DWORD *)(a2 + 184) & 0x200) == 0;
        goto LABEL_63;
      }
      if ( *(_QWORD *)(a2 + 40) > v9 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v9 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v23 = (v9 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v23 < v11 )
          {
            if ( (v21 & 0x200) != 0 && v11 != v23 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 69956LL);
            *(_QWORD *)(a2 + 448) = v23;
          }
          goto LABEL_67;
        }
        if ( (v21 & 0x200) == 0 )
          goto LABEL_66;
        v22 = v11 == v9;
LABEL_63:
        if ( !v22 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 69956LL);
LABEL_66:
        *(_QWORD *)(a2 + 448) = v9;
      }
    }
LABEL_67:
    *(_QWORD *)(a2 + 40) = v9;
    goto LABEL_68;
  }
  v11 = *(_QWORD *)(v13 + 24);
  v29 = v11;
  if ( v11 >= v36 )
  {
    v19 = *(_QWORD *)(v13 + 16);
    v32 = v11 - v19 + 1;
    v29 = v19;
    NtfsCleanupAttributeContext(v32, v34);
    memset(v34, 0, 0x58uLL);
    LODWORD(v28) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
                             (int)a2 + 248,
                             0LL,
                             0,
                             0LL,
                             v28,
                             (__int64)v34)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 69920, v20, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900011120LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 69920LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69920LL);
    }
    NtfsAddAttributeAllocation(a1, (__int64)&v32, 0);
    goto LABEL_73;
  }
LABEL_80:
  NtfsCleanupAttributeContext(v11, v34);
  return NtfsCleanupAttributeContext(v24, v35);
}
