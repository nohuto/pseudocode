/*
 * XREFs of NtfsRenameAttributePriv @ 0x1C0183DEC
 * Callers:
 *     NtfsStreamRename @ 0x1C0196CBC (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C01DEF14 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01E8F04 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsAllocateAttribute @ 0x1C009BF4C (NtfsAllocateAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00DD848 (NtfsAddStructToRollbackList.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0180D00 (NtfsIsSparseStreamRemaining.c)
 *     NtfsModifyAttributeFlags @ 0x1C0182EA0 (NtfsModifyAttributeFlags.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsRenameAttributePriv(__int64 a1, __int64 a2, __int64 a3, int a4, __int16 a5)
{
  char v9; // r13
  UNICODE_STRING *v10; // r12
  __int64 v11; // rcx
  int v12; // r9d
  int v13; // r9d
  __int16 v14; // dx
  __int16 v15; // ax
  _WORD *v16; // rax
  UNICODE_STRING *v17; // rax
  _WORD *v18; // rax
  __int64 v19; // rcx
  const UNICODE_STRING *v20; // r15
  UNICODE_STRING v21; // xmm1
  int v22; // r9d
  int v23; // r9d
  __int64 v24; // rdx
  char v25; // al
  __int64 v26; // rcx
  size_t Size; // [rsp+38h] [rbp-F0h]
  __int64 v29[12]; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-68h]
  __int64 v31; // [rsp+C8h] [rbp-60h] BYREF
  _QWORD v32[3]; // [rsp+D0h] [rbp-58h] BYREF

  v9 = 0;
  memset(v29, 0, 0x58uLL);
  v10 = (UNICODE_STRING *)(a2 + 248);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v29)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 209108, v12, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000330D4LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 209108);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 209108LL);
  }
  if ( (*(_DWORD *)(a2 + 184) & 8) != 0 && !*(_BYTE *)(v29[0] + 8) )
    NtfsConvertToNonresident(a1, *(_QWORD *)(a2 + 168), v29[0], 1, v29);
  v30 = *(_QWORD *)(v29[0] + 56);
  if ( (*(_DWORD *)(a3 + 184) & 8) != 0 )
  {
    NtfsCleanupAttributeContext(v11, v29);
    memset(v29, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 168),
            (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
            *(_DWORD *)(a3 + 240),
            (PCUNICODE_STRING)(a3 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v29)
      && (*(_DWORD *)(a3 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 209146, v13, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000330FALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 209146);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 209146LL);
    }
    if ( !*(_BYTE *)(v29[0] + 8) )
      NtfsConvertToNonresident(a1, *(_QWORD *)(a3 + 168), v29[0], 1, v29);
  }
  NtfsPreloadAllocation(a1, a2, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  v14 = *(_WORD *)(a3 + 444);
  v15 = *(_WORD *)(a2 + 444);
  if ( v14 != v15 )
  {
    if ( v15 >= 0 && v14 < 0 && (!a4 || (a5 & 0x8000) == 0) )
      v9 = 1;
    v16 = NtfsAddStructToRollbackList(a1, 1830, a3, 1);
    *((_DWORD *)v16 + 12) = *(_DWORD *)(a3 + 436);
    *((_BYTE *)v16 + 54) = *(_BYTE *)(a3 + 446);
    v16[26] = *(_WORD *)(a3 + 444);
    *((_DWORD *)v16 + 1) |= 1u;
    NtfsModifyAttributeFlags(a1, a3, *(_WORD *)(a2 + 444));
  }
  v17 = (UNICODE_STRING *)NtfsAddStructToRollbackList(a1, 1830, a2, 1);
  v17[2] = *v10;
  *(_DWORD *)(&v17->MaximumLength + 1) |= 2u;
  v18 = NtfsAddStructToRollbackList(a1, 1830, a3, 1);
  v20 = (const UNICODE_STRING *)(a3 + 248);
  *((_OWORD *)v18 + 2) = *(_OWORD *)(a3 + 248);
  *((_DWORD *)v18 + 1) |= 2u;
  v21 = *(UNICODE_STRING *)(a3 + 248);
  *(UNICODE_STRING *)(a3 + 248) = *v10;
  *v10 = v21;
  if ( *(_QWORD *)(a2 + 24) )
  {
    NtfsCleanupAttributeContext(v19, v29);
    memset(v29, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            v10,
            0LL,
            0,
            0LL,
            0,
            (__int64)v29)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 209220, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900033144LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 209220);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 209220LL);
    }
    v31 = (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(*(_QWORD *)(a1 + 64) + 464LL)) >> *(_BYTE *)(*(_QWORD *)(a1 + 64) + 472LL);
    *(_QWORD *)(a2 + 24) = 0LL;
    NtfsAddAttributeAllocation(a1, a2, v29, (__int64 *)&NtfsLarge0, &v31, 0);
    v32[0] = *(_QWORD *)(a2 + 24);
    v32[1] = *(_QWORD *)(a2 + 32);
    v32[2] = v30;
    NtfsWriteFileSizes(a1, a2, v32, 1, 1, 1);
  }
  NtfsCleanupAttributeContext(v19, v29);
  memset(v29, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a3 + 168),
          (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
          *(_DWORD *)(a3 + 240),
          v20,
          0LL,
          0,
          0LL,
          0,
          (__int64)v29)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 209278, v23, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003317ELL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 209278);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 209278LL);
  }
  do
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 168), 3, (int **)v29);
    v24 = *(_QWORD *)(a3 + 168);
    if ( v29[5] )
    {
      LODWORD(Size) = 0;
      v25 = NtfsLookupExternalAttribute(a1, v24, *(_DWORD *)(a3 + 240), v20, 0LL, 0, 0LL, Size, (__int64)v29);
    }
    else
    {
      v25 = NtfsLookupInFileRecord(a1, v24, 0LL, *(_DWORD *)(a3 + 240), v20, 0LL, 0, 0LL, 0, (__int64)v29);
    }
  }
  while ( v25 );
  if ( a4 )
    NtfsAllocateAttribute(a1, a3, 128, (__int64)v20, a5, 1, 1u, 0LL, 0LL);
  if ( v9 && !NtfsIsSparseStreamRemaining(a1, *(_QWORD *)(a2 + 168)) )
  {
    *(_DWORD *)(*(_QWORD *)(a2 + 168) + 160LL) &= ~0x200u;
    *(_DWORD *)(*(_QWORD *)(a2 + 168) + 168LL) |= 4u;
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x8000u, 0, 0LL, 0LL, 0LL);
    NtfsUpdateStandardInformation(a1, *(_QWORD *)(a2 + 168));
    *(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) &= ~0x10u;
  }
  NtfsCleanupAttributeContext(v26, v29);
}
