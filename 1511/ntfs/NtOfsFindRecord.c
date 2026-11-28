/*
 * XREFs of NtOfsFindRecord @ 0x1C00B34D4
 * Callers:
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00B32E4 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C00EC1B8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00EC9F4 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0111450 (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C0112254 (NtfsGetOwnerId.c)
 *     NtfsLookupObjectId @ 0x1C0192F1C (NtfsLookupObjectId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01AEED0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01AF624 (NtfsDeleteQuotaIndices.c)
 *     NtfsGetRemainingQuota @ 0x1C01B073C (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C01B0AF0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C01B10D4 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C01B219C (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C01B24D0 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01B2AA4 (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01B2DB8 (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C01B3280 (NtfsDeleteReparsePoint.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01BE108 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01BE3E4 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupIndexContext @ 0x1C00B5AAC (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00D0710 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D0B50 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00D11B0 (ReadIndexBuffer.c)
 *     NtfsReinitializeIndexContext @ 0x1C00EDB74 (NtfsReinitializeIndexContext.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C018CB34 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall NtOfsFindRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v9; // r13
  unsigned int v10; // ebx
  __int64 *v11; // r8
  char v12; // r12
  bool v13; // r13
  bool v14; // zf
  char v15; // r10
  unsigned __int16 *v16; // rdx
  unsigned __int64 v17; // r9
  unsigned __int16 *v18; // rcx
  __int64 *v19; // rax
  __int64 FileOffset[46]; // [rsp+70h] [rbp-1B8h] BYREF

  v9 = a5;
  v10 = 0;
  memset(FileOffset, 0, sizeof(FileOffset));
  memset(FileOffset, 0, 0x58uLL);
  FileOffset[12] = (__int64)&FileOffset[14];
  LOWORD(FileOffset[41]) = 3;
  v11 = &FileOffset[22];
  FileOffset[38] = (__int64)&FileOffset[22];
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 652) )
  {
    FileOffset[27] = *(_QWORD *)(a6 + 8);
    ReadIndexBuffer(a1, a2, 0LL, (LARGE_INTEGER)&FileOffset[22]);
    if ( *(_QWORD *)(a6 + 8) == FileOffset[27] )
      FileOffset[25] = FileOffset[23] + *(unsigned int *)(a6 + 4);
    else
      NtfsReinitializeIndexContext(a1, FileOffset);
    v11 = (__int64 *)FileOffset[38];
  }
  if ( FileOffset[22] )
  {
    v15 = 1;
LABEL_8:
    v16 = (unsigned __int16 *)v11[3];
    v17 = v16[4];
    if ( v16[1] + *v16 > (int)v17 || (unsigned __int64)v16[5] + 16 > v17 )
    {
      v19 = FileOffset;
      if ( v15 )
        v19 = 0LL;
      NtfsAttachRepairInfo_IndexOffset(a1, 0, a2, (__int64)v19, (__int64)v11, 0LL, 0LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2949953);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2949953LL);
    }
    if ( v11 == (__int64 *)FileOffset[12] )
    {
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 24) = FileOffset[2];
      FileOffset[2] = 0LL;
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      *(_QWORD *)(v9 + 16) = v11[1];
      *(_QWORD *)(v9 + 24) = *v11;
      *v11 = 0LL;
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 652);
        *(_DWORD *)(a6 + 4) = *((_DWORD *)v11 + 6) - *((_DWORD *)v11 + 2);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(v11[1] + 8);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(v11[1] + 16);
      }
    }
    *(_QWORD *)(a4 + 8) = v16 + 8;
    *(_DWORD *)a4 = v16[5];
    *(_QWORD *)(a4 + 24) = (char *)v16 + *v16;
    *(_DWORD *)(a4 + 16) = v16[1];
  }
  else
  {
    v12 = 0;
    FindFirstIndexEntry(a1, a2, a3, (__int64)FileOffset);
    v13 = *(_QWORD *)(a3 + 16) != 0LL;
    while ( (unsigned __int8)FindNextIndexEntry(a1, a2, 0, (__int64)FileOffset, v12, 0LL) )
    {
      v14 = !v13;
      if ( v13 )
      {
        v18 = *(unsigned __int16 **)(FileOffset[38] + 24);
        *(_QWORD *)(a4 + 8) = v18 + 8;
        *(_DWORD *)a4 = v18[5];
        *(_QWORD *)(a4 + 24) = (char *)v18 + *v18;
        *(_DWORD *)(a4 + 16) = v18[1];
        if ( (unsigned __int8)_guard_dispatch_icall_fptr() )
        {
LABEL_7:
          v11 = (__int64 *)FileOffset[38];
          v9 = a5;
          v15 = 0;
          goto LABEL_8;
        }
        v12 = 1;
        v14 = !v13;
      }
      if ( v14 )
        goto LABEL_7;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741198, 2949904);
    v10 = -1073741198;
  }
  NtfsCleanupIndexContext(a1, FileOffset);
  return v10;
}
