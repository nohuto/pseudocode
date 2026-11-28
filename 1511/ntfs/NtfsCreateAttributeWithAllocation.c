/*
 * XREFs of NtfsCreateAttributeWithAllocation @ 0x1C009C2A0
 * Callers:
 *     NtfsAllocateAttribute @ 0x1C009BF4C (NtfsAllocateAttribute.c)
 * Callees:
 *     NtfsConditionallyUpdateQuota @ 0x1C0001F74 (NtfsConditionallyUpdateQuota.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C000AB8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C000BEDC (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetSpaceForAttribute @ 0x1C009C9D0 (NtfsGetSpaceForAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeallocateClusters @ 0x1C00AE6AC (NtfsDeallocateClusters.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B74B8 (NtfsRestartInsertAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00B95EC (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00B9978 (NtfsBuildMappingPairs.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00D2D80 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00D2F30 (NtfsFindInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0103BD0 (NtfsRestartRemoveAttribute.c)
 *     NtfsAddToAttributeList @ 0x1C01464BC (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1C0184830 (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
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
  unsigned int v16; // ebx
  __int64 v17; // r8
  LONGLONG v18; // r13
  char *v19; // rbx
  USHORT v20; // cx
  _BYTE *PoolWithTag; // rbx
  __int64 v22; // rdi
  LONGLONG v23; // rdi
  __int64 v24; // r13
  int v27; // r9d
  char v28; // cl
  __int64 v29; // rbx
  LONGLONG v30; // rax
  __int64 v31; // r9
  unsigned int v32; // edx
  unsigned __int64 v33; // rax
  int Length; // eax
  char v35; // [rsp+70h] [rbp-148h]
  int v36; // [rsp+74h] [rbp-144h]
  unsigned int v37; // [rsp+74h] [rbp-144h]
  PVOID P; // [rsp+88h] [rbp-130h] BYREF
  unsigned int v41; // [rsp+90h] [rbp-128h]
  __int16 v42; // [rsp+94h] [rbp-124h]
  LONGLONG v43; // [rsp+98h] [rbp-120h] BYREF
  LONGLONG v44; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-110h]
  __int64 v46; // [rsp+B0h] [rbp-108h]
  __int64 v47; // [rsp+B8h] [rbp-100h]
  LONGLONG v48; // [rsp+C0h] [rbp-F8h] BYREF
  int v49[2]; // [rsp+C8h] [rbp-F0h]
  LONGLONG v50[2]; // [rsp+D0h] [rbp-E8h] BYREF
  _QWORD v51[10]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v52[64]; // [rsp+130h] [rbp-88h] BYREF
  __int16 v53; // [rsp+1E0h] [rbp+28h]

  v8 = a4;
  *(_QWORD *)v49 = a2;
  v47 = a1;
  v36 = 0;
  v10 = *(_QWORD *)(a2 + 168);
  v46 = a2 + 384;
  v41 = 64;
  v35 = 0;
  v11 = *(_QWORD *)(v10 + 88);
  v45 = v11;
  v53 = *(_WORD *)(v11 + 784) & a5;
  v12 = (NtfsGetSizeForMappingPairs(a2 + 384, *(unsigned int *)(v11 + 328), 0LL, 0LL, &v44) + 7) & 0xFFFFFFF8;
  v42 = v53 & 0x80FF;
  if ( (v53 & 0x80FF) != 0 )
  {
    v28 = 4;
    v35 = 4;
    if ( !(_BYTE)v53 )
    {
      v32 = *(_DWORD *)(v11 + 4756);
      if ( v32 < 0x10 )
      {
        do
          --v28;
        while ( v32 < 1 << v28 );
        v35 = v28;
      }
    }
    v29 = 1LL << v28;
    if ( v44 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( !NtfsLookupLastNtfsMcbEntry(v46, &v43, v50) )
      {
LABEL_41:
        v13 = 72LL;
        v41 = 72;
        goto LABEL_3;
      }
      v30 = v43 & ~(v29 - 1);
    }
    else
    {
      v30 = v44 & ~(v29 - 1);
    }
    P = (PVOID)(v30 - 1);
    v12 = (NtfsGetSizeForMappingPairs(v46, *(unsigned int *)(v45 + 328), 0LL, &P, &v44) + 7) & 0xFFFFFFF8;
    goto LABEL_41;
  }
  v13 = v41;
LABEL_3:
  if ( v8 )
    v14 = (v8->Length + 7) & 0xFFFFFFF8;
  else
    v14 = 0;
  LODWORD(P) = v13 + v14 + v12;
  do
  {
    if ( v36 )
    {
      NtfsCleanupAttributeContext(v13, a8);
      memset(a8, 0, 0x58uLL);
    }
    ++v36;
    if ( !a7 && (unsigned __int8)NtfsLookupInFileRecord(a1, v10, v8, 0LL, 0, 0LL, 0, (__int64)a8) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 203109, v27, v10 + 8, v10);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3900031965LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 203109);
      NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 203109LL);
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
      *(_QWORD *)(v45 + 48),
      (unsigned __int64)*(unsigned int *)(v10 + 8) << *(_BYTE *)(v45 + 476),
      *(unsigned int *)(v45 + 344),
      a8 + 2);
    v16 = (unsigned int)P;
    v17 = (unsigned int)P;
    v8 = a4;
    if ( a8[5] )
    {
      v33 = a8[6];
      if ( a8[1] <= v33 && *a8 >= v33 )
      {
        if ( *(_BYTE *)(v33 + 8) )
        {
          v17 = (unsigned int)((_DWORD)P + 16);
        }
        else
        {
          if ( a4 )
            Length = a4->Length;
          else
            Length = 2;
          v17 = (unsigned int)P + ((Length + 33) & 0xFFFFFFF8);
        }
      }
    }
    a7 = 0;
  }
  while ( !(unsigned __int8)NtfsGetSpaceForAttribute(a1, v10, v17, a8) );
  v18 = a8[1];
  v48 = v18;
  v37 = *(_DWORD *)a8 - v18;
  memset(v51, 0, 0x48uLL);
  v51[0] = __PAIR64__(v16, a3);
  LOBYTE(v51[1]) = 1;
  v19 = (char *)&v51[v41 / 8];
  if ( a4 )
  {
    v20 = a4->Length;
    if ( a4->Length )
    {
      BYTE1(v51[1]) = v20 >> 1;
      WORD1(v51[1]) = v41;
      LOWORD(v19) = ((v20 + 7) & 0xFFF8) + (_WORD)v19;
    }
  }
  WORD2(v51[1]) = v53;
  HIWORD(v51[1]) = *(_WORD *)(v18 + 40);
  if ( HIWORD(v51[1]) > 0xF000u )
    HIWORD(v51[1]) = NtfsScanForFreeInstance(a1, v10, v18);
  LOWORD(v51[4]) = (_WORD)v19 - (unsigned __int16)v51;
  BYTE2(v51[4]) = v35;
  PoolWithTag = v52;
  P = v52;
  if ( v12 > 0x40 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v12, 0x4146744Eu);
    P = PoolWithTag;
  }
  memset(PoolWithTag, 0, v12);
  v43 = -1LL;
  v51[3] = -1LL;
  v22 = v46;
  if ( NtfsLookupLastNtfsMcbEntry(v46, &v43, v50) )
  {
    NtfsBuildMappingPairs(v22, 0LL, &v44, PoolWithTag);
    v23 = v44;
    v51[3] = v44;
    v51[5] = (v44 + 1) << *(_DWORD *)(v45 + 472);
    if ( v42 )
      v51[8] = *(_QWORD *)(*(_QWORD *)v49 + 456LL);
  }
  else
  {
    v23 = v43;
  }
  NtfsRestartInsertAttribute(v18, v37, v51, a4, PoolWithTag, v12);
  if ( a6 )
    *(_QWORD *)(v18 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v45 + 48),
                             a8[2],
                             5,
                             v37 + v18,
                             HIDWORD(v51[0]),
                             6,
                             0LL,
                             0,
                             (unsigned __int64)*(unsigned int *)(v10 + 8) << *(_BYTE *)(v45 + 476),
                             v37,
                             0,
                             *(_DWORD *)(v45 + 344));
  if ( PoolWithTag != v52 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( a8[5] )
    NtfsAddToAttributeList(a1, v10);
  v24 = *(_QWORD *)v49;
  *(_QWORD *)(*(_QWORD *)v49 + 24LL) = v51[5];
  if ( v23 == v43 )
    return 1;
  if ( a6 || a3 != 128 || *(_BYTE *)(a1 + 24) )
  {
    NtfsAddAttributeAllocation(a1, v24, a8, 0LL, 0);
    return 1;
  }
  NtfsDeallocateClusters(a1, *(_QWORD *)(v10 + 88), v24, v23 + 1, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  LOBYTE(v31) = 1;
  NtfsUnloadNtfsMcbRange((_QWORD *)(v24 + 384), v23 + 1, 0x7FFFFFFFFFFFFFFFLL, v31, 0);
  if ( (*(_DWORD *)(v24 + 496) & 0x80u) != 0 )
  {
    v48 = (v23 - v43) << *(_BYTE *)(*(_QWORD *)(v10 + 88) + 472LL);
    NtfsConditionallyUpdateQuota(a1, v10, (__int64)&v48, 0LL, 1);
  }
  return 0;
}
