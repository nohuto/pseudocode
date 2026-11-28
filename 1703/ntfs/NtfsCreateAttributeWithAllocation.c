/*
 * XREFs of NtfsCreateAttributeWithAllocation @ 0x1C00A569C
 * Callers:
 *     NtfsAllocateAttribute @ 0x1C00A5270 (NtfsAllocateAttribute.c)
 * Callees:
 *     NtfsConditionallyUpdateQuota @ 0x1C000209C (NtfsConditionallyUpdateQuota.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0012C30 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C00131CC (NtfsUnloadNtfsMcbRange.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetSpaceForAttribute @ 0x1C00A5DE8 (NtfsGetSpaceForAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00BBC70 (NtfsFindInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00BBE50 (NtfsReadFileRecord.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00D1290 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00D1620 (NtfsBuildMappingPairs.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeallocateClusters @ 0x1C00D55E0 (NtfsDeallocateClusters.c)
 *     NtfsRestartInsertAttribute @ 0x1C00D9B28 (NtfsRestartInsertAttribute.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00E1548 (NtfsRestartRemoveAttribute.c)
 *     NtfsAddToAttributeList @ 0x1C0118938 (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1C019854C (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsCreateAttributeWithAllocation(
        __int64 a1,
        __int64 a2,
        int a3,
        const UNICODE_STRING *a4,
        __int16 a5,
        char a6,
        char a7,
        __int64 *a8)
{
  const UNICODE_STRING *v8; // r13
  __int64 v10; // r14
  __int64 v11; // rbx
  unsigned int v12; // r12d
  __int64 v13; // rcx
  unsigned int v14; // eax
  void *v15; // rcx
  __int64 v16; // r8
  LONGLONG v17; // r13
  char *v18; // rbx
  USHORT v19; // cx
  _BYTE *PoolWithTag; // rbx
  __int64 v21; // rdi
  __int64 v22; // rdi
  __int64 v23; // r13
  int v26; // r9d
  char v27; // cl
  unsigned int v28; // edx
  unsigned __int64 v29; // rax
  int Length; // eax
  size_t v31; // [rsp+40h] [rbp-178h]
  char v32; // [rsp+70h] [rbp-148h]
  int v33; // [rsp+74h] [rbp-144h]
  unsigned int v34; // [rsp+74h] [rbp-144h]
  unsigned int P; // [rsp+80h] [rbp-138h]
  unsigned int v38; // [rsp+94h] [rbp-124h]
  __int64 v39; // [rsp+98h] [rbp-120h] BYREF
  LONGLONG v40; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-110h]
  int v42[2]; // [rsp+B0h] [rbp-108h]
  __int64 v43; // [rsp+B8h] [rbp-100h]
  LONGLONG v44; // [rsp+C0h] [rbp-F8h] BYREF
  int v45[2]; // [rsp+C8h] [rbp-F0h]
  LONGLONG v46[2]; // [rsp+D0h] [rbp-E8h] BYREF
  _QWORD v47[10]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v48[64]; // [rsp+130h] [rbp-88h] BYREF
  __int16 v49; // [rsp+1E0h] [rbp+28h]

  v8 = a4;
  *(_QWORD *)v45 = a2;
  v43 = a1;
  v33 = 0;
  v10 = *(_QWORD *)(a2 + 168);
  *(_QWORD *)v42 = a2 + 384;
  v38 = 8;
  v32 = 0;
  v11 = *(_QWORD *)(v10 + 88);
  v41 = v11;
  v49 = *(_WORD *)(v11 + 840) & a5;
  v12 = (NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v39) + 7) & 0xFFFFFFF8;
  if ( (v49 & 0x80FF) != 0 )
  {
    v27 = 4;
    v32 = 4;
    if ( !(_BYTE)v49 )
    {
      v28 = *(_DWORD *)(v11 + 4812);
      if ( v28 < 0x10 )
      {
        do
          --v27;
        while ( v28 < 1 << v27 );
        v32 = v27;
      }
    }
    if ( v39 != 0x7FFFFFFFFFFFFFFFLL || NtfsLookupLastNtfsMcbEntry(*(__int64 *)v42, &v40, v46) )
      v12 = (NtfsGetSizeForMappingPairs(v42[0], (__int64)&v39) + 7) & 0xFFFFFFF8;
    v13 = 72LL;
    v38 = 9;
  }
  else
  {
    v13 = 64LL;
  }
  if ( v8 )
    v14 = (v8->Length + 7) & 0xFFFFFFF8;
  else
    v14 = 0;
  P = v13 + v14 + v12;
  do
  {
    if ( v33 )
    {
      NtfsCleanupAttributeContext(v13, a8);
      memset(a8, 0, 0x58uLL);
    }
    ++v33;
    if ( !a7 )
    {
      LODWORD(v31) = 0;
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v10, v8, 0LL, 0, 0LL, v31, (__int64)a8) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 203306, v26, v10 + 8, v10);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3900031A2ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 203306LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 203306LL);
      }
    }
    v15 = (void *)a8[2];
    if ( v15 )
    {
      CcUnpinData(v15);
      a8[2] = 0LL;
    }
    NtfsReadFileRecord(a1, a8[10], (__int64)(a8 + 2), (__int64)(a8 + 1), (__int64)a8);
    NtfsFindInFileRecord(a1, v10, *a8, (int)a8, a3, a4, 0, 0LL, 0);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v41 + 48),
      (unsigned __int64)*(unsigned int *)(v10 + 8) << *(_BYTE *)(v41 + 484),
      *(unsigned int *)(v41 + 352),
      a8 + 2);
    v16 = P;
    v8 = a4;
    if ( a8[5] )
    {
      v29 = a8[6];
      if ( a8[1] <= v29 && *a8 >= v29 )
      {
        if ( *(_BYTE *)(v29 + 8) )
        {
          v16 = P + 16;
        }
        else
        {
          if ( a4 )
            Length = a4->Length;
          else
            Length = 2;
          v16 = P + ((Length + 33) & 0xFFFFFFF8);
        }
      }
    }
    a7 = 0;
  }
  while ( !(unsigned __int8)NtfsGetSpaceForAttribute(a1, v10, v16, a8) );
  v17 = a8[1];
  v44 = v17;
  v34 = *(_DWORD *)a8 - v17;
  memset(v47, 0, 0x48uLL);
  v47[0] = __PAIR64__(P, a3);
  LOBYTE(v47[1]) = 1;
  v18 = (char *)&v47[v38];
  if ( a4 )
  {
    v19 = a4->Length;
    if ( a4->Length )
    {
      BYTE1(v47[1]) = v19 >> 1;
      WORD1(v47[1]) = v38 * 8;
      LOWORD(v18) = ((v19 + 7) & 0xFFF8) + (_WORD)v18;
    }
  }
  WORD2(v47[1]) = v49;
  HIWORD(v47[1]) = *(_WORD *)(v17 + 40);
  if ( HIWORD(v47[1]) > 0xF000u )
    HIWORD(v47[1]) = NtfsScanForFreeInstance(a1, v10, v17);
  LOWORD(v47[4]) = (_WORD)v18 - (unsigned __int16)v47;
  BYTE2(v47[4]) = v32;
  PoolWithTag = v48;
  if ( v12 > 0x40 )
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v12, 0x4146744Eu);
  memset(PoolWithTag, 0, v12);
  v40 = -1LL;
  v47[3] = -1LL;
  v21 = *(_QWORD *)v42;
  if ( NtfsLookupLastNtfsMcbEntry(*(__int64 *)v42, &v40, v46) )
  {
    NtfsBuildMappingPairs(v21, 0LL, &v39, PoolWithTag);
    v22 = v39;
    v47[3] = v39;
    v47[5] = (v39 + 1) << *(_DWORD *)(v41 + 480);
    if ( (v49 & 0x80FF) != 0 )
      v47[8] = *(_QWORD *)(*(_QWORD *)v45 + 456LL);
  }
  else
  {
    v22 = v40;
  }
  NtfsRestartInsertAttribute(v17, v34, v47, a4, PoolWithTag, v12);
  if ( a6 )
    *(_QWORD *)(v17 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v41 + 48),
                             a8[2],
                             5,
                             v34 + v17,
                             HIDWORD(v47[0]),
                             6,
                             0LL,
                             0,
                             (unsigned __int64)*(unsigned int *)(v10 + 8) << *(_BYTE *)(v41 + 484),
                             v34,
                             0,
                             *(_DWORD *)(v41 + 352));
  if ( PoolWithTag != v48 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( a8[5] )
    NtfsAddToAttributeList(a1, v10);
  v23 = *(_QWORD *)v45;
  *(_QWORD *)(*(_QWORD *)v45 + 24LL) = v47[5];
  if ( v22 == v40 )
    return 1;
  if ( a6 || a3 != 128 || *(_BYTE *)(a1 + 24) )
  {
    NtfsAddAttributeAllocation(a1, v23, a8, 0LL, 0);
    return 1;
  }
  NtfsDeallocateClusters(a1, *(_QWORD *)(v10 + 88), v23, v22 + 1, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  NtfsUnloadNtfsMcbRange((_QWORD *)(v23 + 384), v22 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  if ( (*(_DWORD *)(v23 + 496) & 0x80u) != 0 )
  {
    v44 = (v22 - v40) << *(_BYTE *)(*(_QWORD *)(v10 + 88) + 480LL);
    NtfsConditionallyUpdateQuota(a1, v10, (__int64)&v44, 0LL, 1);
  }
  return 0;
}
