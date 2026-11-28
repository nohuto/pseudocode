/*
 * XREFs of NtOfsFindRecord @ 0x1C00F7F24
 * Callers:
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00F7948 (NtfsGetObjectIdExtendedInfo.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00F7DF0 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C010B6F8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsLookupObjectId @ 0x1C0116B40 (NtfsLookupObjectId.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0139A6C (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C013A85C (NtfsGetOwnerId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01AB310 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01ABAB4 (NtfsDeleteQuotaIndices.c)
 *     NtfsGetRemainingQuota @ 0x1C01ACD90 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C01AD170 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C01AD7AC (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C01AE8CC (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C01AEC54 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01AF28C (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01AF5F8 (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C01AFBA0 (NtfsDeleteReparsePoint.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01BC760 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01BCA48 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     FindNextIndexEntry @ 0x1C00B6910 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00B7A60 (ReadIndexBuffer.c)
 *     NtfsCleanupIndexContext @ 0x1C00EB078 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C010CEBC (NtfsReinitializeIndexContext.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0183FF0 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall NtOfsFindRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v10; // r13
  unsigned int v11; // ebx
  __int64 *v12; // r8
  char v13; // r10
  char v14; // r13
  char v15; // al
  unsigned __int16 *v16; // rdx
  unsigned __int64 v17; // r9
  unsigned __int16 *v18; // rdx
  unsigned __int64 v19; // r9
  __int64 *v21; // rax
  char v22; // [rsp+50h] [rbp-1D8h]
  __int64 v24[46]; // [rsp+70h] [rbp-1B8h] BYREF

  v10 = a5;
  v11 = 0;
  memset(v24, 0, sizeof(v24));
  v24[12] = (__int64)&v24[14];
  LOWORD(v24[41]) = 3;
  v12 = &v24[22];
  v24[38] = (__int64)&v24[22];
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 652) )
  {
    v24[27] = *(_QWORD *)(a6 + 8);
    ReadIndexBuffer((__int64)a1, a2, *(PVOID *)(a6 + 16), 2, 0LL, (PVOID *)&v24[22]);
    if ( *(_QWORD *)(a6 + 8) == v24[27] )
      v24[25] = v24[23] + *(unsigned int *)(a6 + 4);
    else
      NtfsReinitializeIndexContext(a1, v24);
    v12 = (__int64 *)v24[38];
  }
  if ( v24[22] )
  {
    v13 = 1;
LABEL_25:
    v18 = (unsigned __int16 *)v12[3];
    if ( *v18 < 0x10u || (v19 = v18[4], *v18 + v18[1] > (int)v19) || (unsigned __int64)v18[5] + 16 > v19 )
    {
      v21 = v24;
      if ( v13 )
        v21 = 0LL;
      NtfsAttachRepairInfo_IndexOffset((int)a1, 0, a2, (__int64)v21, (__int64)v12, 0LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 2949976LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2949976LL);
    }
    if ( v12 == (__int64 *)v24[12] )
    {
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = v24[2];
      v24[2] = 0LL;
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      *(_QWORD *)(v10 + 16) = v12[1];
      *(_QWORD *)(v10 + 24) = *v12;
      *v12 = 0LL;
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 652);
        *(_DWORD *)(a6 + 4) = *((_DWORD *)v12 + 6) - *((_DWORD *)v12 + 2);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(v12[1] + 8);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(v12[1] + 16);
      }
    }
    *(_QWORD *)(a4 + 8) = v18 + 8;
    *(_DWORD *)a4 = v18[5];
    *(_QWORD *)(a4 + 24) = (char *)v18 + *v18;
    *(_DWORD *)(a4 + 16) = v18[1];
  }
  else
  {
    v14 = 0;
    FindFirstIndexEntry(a1, a2, a3, (__int64)v24);
    v15 = *(_QWORD *)(a3 + 16) != 0LL;
    v22 = v15;
    while ( FindNextIndexEntry((__int64)a1, a2, a3, v15, 0, (__int64)v24, v14, 0LL) )
    {
      if ( !v22 )
        goto LABEL_24;
      v16 = *(unsigned __int16 **)(v24[38] + 24);
      if ( *v16 < 0x10u || (v17 = v16[4], *v16 + v16[1] > (int)v17) || (unsigned __int64)v16[5] + 16 > v17 )
      {
        NtfsAttachRepairInfo_IndexOffset((int)a1, 0, a2, (__int64)v24, v24[38], 0LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 2949934LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2949934LL);
      }
      *(_QWORD *)(a4 + 8) = v16 + 8;
      *(_DWORD *)a4 = v16[5];
      *(_QWORD *)(a4 + 24) = (char *)v16 + *v16;
      *(_DWORD *)(a4 + 16) = v16[1];
      if ( (unsigned __int8)_guard_dispatch_icall_fptr() )
      {
LABEL_24:
        v12 = (__int64 *)v24[38];
        v10 = a5;
        v13 = 0;
        goto LABEL_25;
      }
      v14 = 1;
      v15 = v22;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000272, 2949904LL);
    v11 = -1073741198;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v24);
  return v11;
}
