/*
 * XREFs of NtOfsFindRecord @ 0x1C00FC778
 * Callers:
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00FCB60 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01167E4 (NtfsInitializeQuotaIndex.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0118C80 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C01194E0 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsGetOwnerId @ 0x1C011B610 (NtfsGetOwnerId.c)
 *     NtfsDeleteReparsePoint @ 0x1C016FB3C (NtfsDeleteReparsePoint.c)
 *     NtfsLookupObjectId @ 0x1C0170990 (NtfsLookupObjectId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01DD3FC (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01DDB70 (NtfsDeleteQuotaIndices.c)
 *     NtfsGetRemainingQuota @ 0x1C01DECB0 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C01DF080 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C01DF67C (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C01E077C (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C01E0AB8 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01E10A0 (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01E13C0 (NtfsVerifyOwnerIndex.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01EB764 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01EBA48 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     FindNextIndexEntry @ 0x1C00BCB30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BD040 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00BD810 (ReadIndexBuffer.c)
 *     NtfsCleanupIndexContext @ 0x1C00FABC4 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C011B2E4 (NtfsReinitializeIndexContext.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01B63BC (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall NtOfsFindRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v9; // ebx
  __int64 *v10; // r8
  __int64 v11; // r10
  char v12; // r12
  __int64 v13; // rcx
  char v14; // al
  bool v15; // zf
  unsigned __int16 *v16; // rdx
  unsigned __int64 v17; // r9
  unsigned __int16 *v18; // rcx
  __int64 *v19; // rax
  __int64 v22; // [rsp+60h] [rbp-1D8h]
  __int64 v23[46]; // [rsp+80h] [rbp-1B8h] BYREF

  v9 = 0;
  memset(v23, 0, sizeof(v23));
  v23[12] = (__int64)&v23[14];
  LOWORD(v23[41]) = 3;
  v10 = &v23[22];
  v23[38] = (__int64)&v23[22];
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 660) )
  {
    v23[27] = *(_QWORD *)(a6 + 8);
    ReadIndexBuffer((__int64)a1, a2, *(void **)(a6 + 16), 2, 0LL, (PVOID *)&v23[22]);
    if ( *(_QWORD *)(a6 + 8) == v23[27] )
      v23[25] = v23[23] + *(unsigned int *)(a6 + 4);
    else
      NtfsReinitializeIndexContext(a1, v23);
    v10 = (__int64 *)v23[38];
  }
  v11 = v23[22];
  if ( v23[22] )
  {
LABEL_8:
    v16 = (unsigned __int16 *)v10[3];
    v17 = v16[4];
    if ( *v16 + (unsigned int)v16[1] > (unsigned int)v17 || (unsigned __int64)v16[5] + 16 > v17 )
    {
      v19 = v23;
      if ( v11 )
        v19 = 0LL;
      NtfsAttachRepairInfo_IndexOffset((int)a1, 0, a2, (__int64)v19, (__int64)v10, 0LL, 0LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2949953LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2949953LL);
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
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 660);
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
    v12 = 0;
    FindFirstIndexEntry(a1, a2, a3, (__int64)v23);
    v13 = a3;
    v22 = *(_QWORD *)(a3 + 16);
    v14 = v22 != 0;
    while ( FindNextIndexEntry((__int64)a1, a2, v13, v14, 0, (__int64)v23, v12, 0LL) )
    {
      v15 = v22 == 0;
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
          v11 = 0LL;
          goto LABEL_8;
        }
        v12 = 1;
        v15 = v22 == 0;
      }
      v13 = a3;
      v14 = v22 != 0;
      if ( v15 )
        goto LABEL_7;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226098LL, 2949904LL);
    v9 = -1073741198;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v23);
  return v9;
}
