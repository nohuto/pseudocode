/*
 * XREFs of NtfsCreateAttributeWithAllocation @ 0x1C00FB2C8
 * Callers:
 *     NtfsAllocateAttribute @ 0x1C00FAE98 (NtfsAllocateAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C000E58C (NtfsConditionallyUpdateQuota.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0016284 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0016A74 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00BF710 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00BF8C0 (NtfsFindInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00FAE54 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x1C00FBA1C (NtfsRestartInsertAttribute.c)
 *     NtfsGetSpaceForAttribute @ 0x1C00FBB7C (NtfsGetSpaceForAttribute.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsBuildMappingPairs @ 0x1C01041E0 (NtfsBuildMappingPairs.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C0104484 (NtfsGetSizeForMappingPairs.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C010EE4C (NtfsDeallocateClusters.c)
 *     NtfsAddToAttributeList @ 0x1C016E940 (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1C01AD48C (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsCreateAttributeWithAllocation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        __int16 a5,
        char a6,
        char a7,
        PVOID *a8)
{
  const UNICODE_STRING *v8; // r13
  __int64 v10; // r14
  __int64 v11; // rbx
  unsigned int v12; // r12d
  __int64 v13; // rcx
  unsigned int v14; // eax
  PVOID v15; // rcx
  unsigned int v16; // ebx
  __int64 v17; // r8
  _WORD *v18; // r13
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
  unsigned int v31; // edx
  _BYTE *v32; // rax
  int v33; // r8d
  SIZE_T Length; // [rsp+40h] [rbp-178h]
  char v35; // [rsp+70h] [rbp-148h]
  int v36; // [rsp+74h] [rbp-144h]
  unsigned int v37; // [rsp+74h] [rbp-144h]
  PVOID P; // [rsp+80h] [rbp-138h] BYREF
  PCUNICODE_STRING ConstantNameB; // [rsp+88h] [rbp-130h]
  __int16 v41; // [rsp+90h] [rbp-128h]
  unsigned int v42; // [rsp+94h] [rbp-124h]
  LONGLONG v43; // [rsp+98h] [rbp-120h] BYREF
  LONGLONG v44; // [rsp+A0h] [rbp-118h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-110h]
  __int64 v46; // [rsp+B0h] [rbp-108h]
  __int64 v47; // [rsp+B8h] [rbp-100h]
  LONGLONG v48; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-F0h]
  LONGLONG v50[2]; // [rsp+D0h] [rbp-E8h] BYREF
  _QWORD v51[10]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v52[64]; // [rsp+130h] [rbp-88h] BYREF
  __int16 v53; // [rsp+1E0h] [rbp+28h]

  v8 = a4;
  ConstantNameB = a4;
  v49 = a2;
  v47 = a1;
  v36 = 0;
  v10 = *(_QWORD *)(a2 + 168);
  v46 = a2 + 384;
  v42 = 64;
  v35 = 0;
  v11 = *(_QWORD *)(v10 + 88);
  v45 = v11;
  v53 = *(_WORD *)(v11 + 840) & a5;
  v12 = (NtfsGetSizeForMappingPairs(a2 + 384, *(unsigned int *)(v11 + 336), 0LL, 0LL, &v43) + 7) & 0xFFFFFFF8;
  v41 = v53 & 0x80FF;
  if ( (v53 & 0x80FF) != 0 )
  {
    v28 = 4;
    v35 = 4;
    if ( !(_BYTE)v53 )
    {
      v31 = *(_DWORD *)(v11 + 4812);
      if ( v31 < 0x10 )
      {
        do
          --v28;
        while ( v31 < 1 << v28 );
        v35 = v28;
      }
    }
    v29 = 1LL << v28;
    if ( v43 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( !NtfsLookupLastNtfsMcbEntry(v46, &v44, v50) )
      {
LABEL_41:
        v13 = 72LL;
        v42 = 72;
        goto LABEL_3;
      }
      v30 = v44 & ~(v29 - 1);
    }
    else
    {
      v30 = v43 & ~(v29 - 1);
    }
    P = (PVOID)(v30 - 1);
    v12 = (NtfsGetSizeForMappingPairs(v46, *(unsigned int *)(v45 + 336), 0LL, &P, &v43) + 7) & 0xFFFFFFF8;
    goto LABEL_41;
  }
  v13 = v42;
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
    if ( !a7 && NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), a3, v8, 0LL, 0, 0LL, 0, (__int64)a8) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203374, v27, v10 + 8, v10, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3900031A6ELL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 203374LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 203374LL);
    }
    v15 = a8[2];
    if ( v15 )
    {
      CcUnpinData(v15);
      a8[2] = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(v10 + 88), v10, (int *)(v10 + 8), a8[10], a8 + 2, a8 + 1, a8);
    LODWORD(Length) = 0;
    NtfsFindInFileRecord(a1, v10, (unsigned int *)*a8, (unsigned __int64 *)a8, a3, ConstantNameB, 0, 0LL, Length, 0LL);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v45 + 48),
      (LARGE_INTEGER)((unsigned __int64)*(unsigned int *)(v10 + 8) << *(_BYTE *)(v45 + 484)),
      *(_DWORD *)(v45 + 352),
      a8 + 2);
    v16 = (unsigned int)P;
    v17 = (unsigned int)P;
    v8 = ConstantNameB;
    if ( a8[5] )
    {
      v32 = a8[6];
      if ( a8[1] <= v32 && *a8 >= v32 )
      {
        if ( v32[8] )
        {
          v17 = (unsigned int)((_DWORD)P + 16);
        }
        else
        {
          if ( ConstantNameB )
            v33 = ConstantNameB->Length;
          else
            v33 = 2;
          v17 = (unsigned int)P + ((v33 + 33) & 0xFFFFFFF8);
        }
      }
    }
    a7 = 0;
  }
  while ( !(unsigned __int8)NtfsGetSpaceForAttribute(a1, v10, v17, a8) );
  v18 = a8[1];
  v48 = (LONGLONG)v18;
  v37 = *(_DWORD *)a8 - (_DWORD)v18;
  memset(v51, 0, 0x48uLL);
  v51[0] = __PAIR64__(v16, a3);
  LOBYTE(v51[1]) = 1;
  v19 = (char *)&v51[v42 / 8];
  if ( ConstantNameB )
  {
    v20 = ConstantNameB->Length;
    if ( ConstantNameB->Length )
    {
      BYTE1(v51[1]) = v20 >> 1;
      WORD1(v51[1]) = v42;
      LOWORD(v19) = ((v20 + 7) & 0xFFF8) + (_WORD)v19;
    }
  }
  WORD2(v51[1]) = v53;
  HIWORD(v51[1]) = v18[20];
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
  v44 = -1LL;
  v51[3] = -1LL;
  v22 = v46;
  if ( NtfsLookupLastNtfsMcbEntry(v46, &v44, v50) )
  {
    NtfsBuildMappingPairs(v22, 0LL, &v43, PoolWithTag);
    v23 = v43;
    v51[3] = v43;
    v51[5] = (v43 + 1) << *(_DWORD *)(v45 + 480);
    if ( v41 )
      v51[8] = *(_QWORD *)(v49 + 456);
  }
  else
  {
    v23 = v44;
  }
  NtfsRestartInsertAttribute(v18, v37, v51, ConstantNameB, PoolWithTag, v12);
  if ( a6 )
    *((_QWORD *)v18 + 1) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v45 + 48),
                             (unsigned int)a8[2],
                             5,
                             (__int64)v18 + v37,
                             HIDWORD(v51[0]),
                             6,
                             0LL,
                             0,
                             (unsigned __int64)*(unsigned int *)(v10 + 8) << *(_BYTE *)(v45 + 484),
                             v37,
                             0,
                             *(_DWORD *)(v45 + 352));
  if ( PoolWithTag != v52 )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( a8[5] )
    NtfsAddToAttributeList(a1, v10, *(_QWORD *)(v10 + 8), a8);
  v24 = v49;
  *(_QWORD *)(v49 + 24) = v51[5];
  if ( v23 == v44 )
    return 1;
  if ( a6 || a3 != 128 || *(_BYTE *)(a1 + 24) )
  {
    NtfsAddAttributeAllocation(a1, v24, (__int64)a8, 0LL, 0);
    return 1;
  }
  NtfsDeallocateClusters(a1, *(_QWORD *)(v10 + 88), 0x7FFFFFFFFFFFFFFFLL, 0LL);
  NtfsUnloadNtfsMcbRange((_QWORD *)(v24 + 384), v23 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  if ( (*(_DWORD *)(v24 + 496) & 0x80u) != 0 )
  {
    v48 = (v23 - v44) << *(_BYTE *)(*(_QWORD *)(v10 + 88) + 480LL);
    NtfsConditionallyUpdateQuota(a1, v10, (__int64)&v48, 0LL, 1);
  }
  return 0;
}
