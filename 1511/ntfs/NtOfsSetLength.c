/*
 * XREFs of NtOfsSetLength @ 0x1C00A9FA4
 * Callers:
 *     NtOfsPutData @ 0x1C00AA544 (NtOfsPutData.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00ED1E4 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     EfsEncryptDir @ 0x1C01EFA9C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C01EFBE8 (EfsEncryptFile.c)
 *     SetEfsData @ 0x1C01F13D4 (SetEfsData.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

int __fastcall NtOfsSetLength(__int64 a1, __int64 a2, __int64 a3)
{
  _FILE_OBJECT *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r13
  int v9; // r9d
  __int64 *v10; // r12
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int128 v14; // xmm0
  __int64 v15; // rcx
  struct _CC_FILE_SIZES *p_FileSizes; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // r8
  char v20; // al
  char v21; // bl
  __int64 v22; // rdx
  __int64 v23; // rdx
  char v24; // r10
  int v25; // ecx
  int v26; // r8d
  int v27; // ecx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  char v30; // [rsp+50h] [rbp-D8h]
  __int64 v31[12]; // [rsp+70h] [rbp-B8h] BYREF
  struct _CC_FILE_SIZES FileSizes; // [rsp+D0h] [rbp-58h] BYREF

  v6 = *(_FILE_OBJECT **)(a2 + 264);
  v7 = *(_QWORD *)(a2 + 168);
  v8 = *(_QWORD *)(a2 + 176);
  v30 = 0;
  if ( (*(_DWORD *)(a2 + 184) & 8) == 0 )
  {
LABEL_5:
    v10 = (__int64 *)(a2 + 24);
    v11 = *(_QWORD *)(a2 + 24);
    if ( a3 <= v11 )
    {
      v12 = a2 + 104;
      FsRtlAcquireHeaderMutex(a2 + 104);
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
      v13 = *(_QWORD *)(a2 + 40);
      if ( a3 < v13 && v13 != 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 2884564);
        *(_QWORD *)(a2 + 40) = a3;
      }
      if ( *(_BYTE *)(a2 + 444) && a3 < *(_QWORD *)(a2 + 448) )
        *(_QWORD *)(a2 + 448) = a3;
      goto LABEL_8;
    }
    v19 = a3;
    v20 = 1;
    if ( a2 == *(_QWORD *)(v8 + 40) )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v8 + 8008), 1u);
      v21 = *(_BYTE *)(v8 + 7984);
      ExReleaseResourceLite((PERESOURCE)(v8 + 8008));
      if ( (v21 & 1) != 0 )
        v22 = *(_QWORD *)(v8 + 1912);
      else
        v22 = (unsigned int)(*(_DWORD *)(v8 + 340) << 7);
      if ( v22 > *(_QWORD *)(v8 + 288) << (*(_BYTE *)(v8 + 472) - 2) )
        v22 = *(_QWORD *)(v8 + 288) << (*(_BYTE *)(v8 + 472) - 2);
      if ( v22 > *(_QWORD *)(v8 + 1912) )
        v22 = *(_QWORD *)(v8 + 1912);
      v11 = *v10;
      v23 = *v10 + v22;
      if ( v23 < a3 )
        v23 = a3;
      if ( v23 > 0x7FFFFFFFFFFF0000LL )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073740761, 2884448);
        NtfsRaiseStatusInternal(a1, -1073740761, 0, 0, 2884448LL);
      }
      v19 = -*(_DWORD *)(a2 + 436) & (unsigned __int64)(v23 + *(_DWORD *)(a2 + 436) - 1);
    }
    else
    {
      if ( !*(_QWORD *)(a2 + 16) )
      {
        v25 = *(_DWORD *)(a2 + 436);
        if ( v25 )
          v19 = -v25 & (unsigned __int64)(a3 + v25 - 1);
        v20 = 0;
      }
      if ( v20 )
      {
        v24 = 1;
        goto LABEL_24;
      }
    }
    v24 = 0;
LABEL_24:
    NtfsAddAllocation(
      a1,
      (__int64)(v19 + *(unsigned int *)(*(_QWORD *)(a2 + 176) + 464LL) - v11) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 472LL),
      v24,
      0LL);
    v12 = a2 + 104;
    FsRtlAcquireHeaderMutex(a2 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
LABEL_8:
    *(_QWORD *)(a2 + 32) = a3;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
    FsRtlReleaseHeaderMutex(v12);
    NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
    if ( (*(_DWORD *)(a2 + 496) & 1) != 0 )
    {
      v14 = *(_OWORD *)v10;
      *(_OWORD *)&FileSizes.AllocationSize.LowPart = v14;
      FileSizes.ValidDataLength.QuadPart = *(_QWORD *)(a2 + 40);
      v15 = *(_QWORD *)(a2 + 176);
      FileSizes.AllocationSize.QuadPart = v14;
      FileSizes.AllocationSize.QuadPart = v14 - *(_QWORD *)(v15 + 1960);
      FileSizes.FileSize.QuadPart = *((_QWORD *)&v14 + 1) - *(_QWORD *)(v15 + 1960);
      p_FileSizes = &FileSizes;
    }
    else
    {
      p_FileSizes = (struct _CC_FILE_SIZES *)(a2 + 24);
    }
    LODWORD(v17) = CcSetFileSizesEx(v6, p_FileSizes);
    goto LABEL_57;
  }
  memset(v31, 0, 0x58uLL);
  v30 = 1;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v7, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)v31)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 2884264, v9, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9002C02A8LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2884264);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2884264LL);
  }
  if ( a3 >= *(unsigned int *)(*(_QWORD *)(a2 + 176) + 344LL) )
  {
    NtfsConvertToNonresident(a1, v7, v31[0], 0, v31);
    goto LABEL_5;
  }
  v26 = a3;
  if ( (unsigned int)a3 > *(_DWORD *)(a2 + 32) )
    v26 = *(_DWORD *)(a2 + 32);
  LODWORD(Length) = a3 - v26;
  NtfsChangeAttributeValue(a1, v7, v26, 0, Length, 1, 0, 0, 0, (__int64)v31);
  FsRtlAcquireHeaderMutex(a2 + 104);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
  *(_QWORD *)(a2 + 32) = a3;
  v27 = *(_DWORD *)(a2 + 184);
  if ( (v27 & 8) != 0 )
  {
    *(_DWORD *)(a2 + 24) = (a3 + 7) & 0xFFFFFFF8;
    if ( *(_QWORD *)(a2 + 40) != 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( (v27 & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 2884326);
      *(_QWORD *)(a2 + 40) = a3;
    }
    *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 4u);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
  FsRtlReleaseHeaderMutex(a2 + 104);
  CcSetFileSizesEx(v6, (PCC_FILE_SIZES)(a2 + 24));
  v17 = *(_QWORD *)(a2 + 272);
  v18 = *(_QWORD *)(v17 + 24);
  *(_QWORD *)(v18 + 40) = a3;
LABEL_57:
  if ( v30 )
    LODWORD(v17) = NtfsCleanupAttributeContext(v18, v31);
  return v17;
}
