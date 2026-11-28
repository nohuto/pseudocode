/*
 * XREFs of NtOfsFindRecord @ 0x1C00E8264
 * Callers:
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00E8138 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00E8954 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01168D4 (NtfsDeleteObjectIdInternal.c)
 *     NtfsLookupObjectId @ 0x1C011A868 (NtfsLookupObjectId.c)
 *     NtfsInitializeQuotaIndex @ 0x1C011F510 (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C012033C (NtfsGetOwnerId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01C9958 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01CA0BC (NtfsDeleteQuotaIndices.c)
 *     NtfsGetRemainingQuota @ 0x1C01CB1FC (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C01CB5D0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C01CBBCC (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C01CCCA4 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C01CCFE0 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01CD5C0 (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01CD8E0 (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C01CDDB8 (NtfsDeleteReparsePoint.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01D9978 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01D9C5C (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     FindNextIndexEntry @ 0x1C00B8F00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B9530 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00B9D10 (ReadIndexBuffer.c)
 *     NtfsCleanupIndexContext @ 0x1C00DBB28 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00E9A2C (NtfsReinitializeIndexContext.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A383C (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall NtOfsFindRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v9; // ebx
  __int64 *v10; // r8
  char v11; // r12
  __int64 v12; // rcx
  char v13; // al
  bool v14; // zf
  char v15; // r10
  unsigned __int16 *v16; // rdx
  unsigned __int64 v17; // r9
  unsigned __int16 *v18; // rcx
  __int64 *v19; // rax
  __int64 v22; // [rsp+60h] [rbp-1C8h]
  __int64 v23[46]; // [rsp+70h] [rbp-1B8h] BYREF

  v9 = 0;
  memset(v23, 0, sizeof(v23));
  v23[12] = (__int64)&v23[14];
  LOWORD(v23[41]) = 3;
  v10 = &v23[22];
  v23[38] = (__int64)&v23[22];
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 652) )
  {
    v23[27] = *(_QWORD *)(a6 + 8);
    ReadIndexBuffer(a1, a2, *(void **)(a6 + 16), 2, 0LL, (PVOID *)&v23[22]);
    if ( *(_QWORD *)(a6 + 8) == v23[27] )
      v23[25] = v23[23] + *(unsigned int *)(a6 + 4);
    else
      NtfsReinitializeIndexContext(a1, v23);
    v10 = (__int64 *)v23[38];
  }
  if ( v23[22] )
  {
    v15 = 1;
LABEL_8:
    v16 = (unsigned __int16 *)v10[3];
    v17 = v16[4];
    if ( v16[1] + (unsigned int)*v16 > (unsigned int)v17 || (unsigned __int64)v16[5] + 16 > v17 )
    {
      v19 = v23;
      if ( v15 )
        v19 = 0LL;
      NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, (__int64)v19, (__int64)v10, 0LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2949953LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2949953LL);
    }
    if ( v10 == (__int64 *)v23[12] )
    {
      *(_QWORD *)(a5 + 16) = 0LL;
      *(_QWORD *)(a5 + 24) = v23[2];
      v23[2] = 0LL;
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      *(_QWORD *)(a5 + 16) = v10[1];
      *(_QWORD *)(a5 + 24) = *v10;
      *v10 = 0LL;
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 652);
        *(_DWORD *)(a6 + 4) = *((_DWORD *)v10 + 6) - *((_DWORD *)v10 + 2);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(v10[1] + 8);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(v10[1] + 16);
      }
    }
    *(_QWORD *)(a4 + 8) = v16 + 8;
    *(_DWORD *)a4 = v16[5];
    *(_QWORD *)(a4 + 24) = (char *)v16 + *v16;
    *(_DWORD *)(a4 + 16) = v16[1];
  }
  else
  {
    v11 = 0;
    FindFirstIndexEntry(a1, a2, a3, (__int64)v23);
    v12 = a3;
    v22 = *(_QWORD *)(a3 + 16);
    v13 = v22 != 0;
    while ( FindNextIndexEntry(a1, a2, v12, v13, 0, (__int64)v23, v11, 0LL) )
    {
      v14 = v22 == 0;
      if ( v22 )
      {
        v18 = *(unsigned __int16 **)(v23[38] + 24);
        *(_QWORD *)(a4 + 8) = v18 + 8;
        *(_DWORD *)a4 = v18[5];
        *(_QWORD *)(a4 + 24) = (char *)v18 + *v18;
        *(_DWORD *)(a4 + 16) = v18[1];
        if ( (unsigned __int8)_guard_dispatch_icall_fptr() )
        {
LABEL_7:
          v10 = (__int64 *)v23[38];
          v15 = 0;
          goto LABEL_8;
        }
        v11 = 1;
        v14 = v22 == 0;
      }
      v12 = a3;
      v13 = v22 != 0;
      if ( v14 )
        goto LABEL_7;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000272, 2949904LL);
    v9 = -1073741198;
  }
  NtfsCleanupIndexContext(a1, (__int64)v23);
  return v9;
}
